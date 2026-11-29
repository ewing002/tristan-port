/* Native sound: the CT-VOICE driver replacement, the AdLib (OPL2) ports and the output mixer.
 *
 * Tristan links two Creative drivers into TRIST256.EXE:
 *   256E:0000  CT-VOICE.DRV  (Sound Blaster digitized samples from SOUNDS.LIB): reimplemented
 *              here (ctvoice_entry), so no Sound Blaster hardware is emulated.
 *   2423:0000  SBFMDRV      (AdLib mode, FM effects from FM.LIB/SOUNDS.INS): runs recompiled and
 *              writes the OPL2 registers (ports 388h/389h), which feed the native OPL2 synthesiser.
 *
 * CT-VOICE functions (BX): 0 version, 1 base port, 2 irq, 3 init, 4 speaker on/off, 5 status word
 * address ES:DI, 6 play the voice data at ES:DI, 8 stop, 9 terminate, 10 pause, 11 continue,
 * 12 break loop.  The status word is FFFFh while a sample plays, 0 after.
 *
 * The game thread renders the sound up to the current emulated time (whenever the OPL is written,
 * a voice starts/stops and once per frame); the audio callback only plays it from a ring buffer. */
#include "rt.h"
#include "opl.h"
#include <stdlib.h>
#include <string.h>

void host_audio_lock(void);
void host_audio_unlock(void);
bool host_audio_on(void);

static int log_left = 40;
#define SLOG(...) do { if (log_left > 0) { log_left--; LOG(__VA_ARGS__); } } while (0)

static int out_rate = 48000;
void snd_set_rate(int rate) { out_rate = rate > 0 ? rate : 48000; }

/* ------------------------------------------------------------ output ring (game thread -> audio thread) */
#define RING 16384
#define RING_MAX 4800
static int16_t ring[RING * 2];
static volatile int ring_r, ring_w;

static FILE *capture;                    /* headless: rendered output goes here (WAV) */
static uint32_t capture_bytes;
void snd_capture_wav(const char *path) {
    capture = fopen(path, "wb");
    if (capture) fseek(capture, 44, SEEK_SET);
    capture_bytes = 0;
}
static void push(int16_t l, int16_t r) {
    if (capture) { int16_t sm[2] = { l, r }; fwrite(sm, 2, 2, capture); capture_bytes += 4; }
    if (!host_audio_on()) return;
    int w = ring_w, n = (w - ring_r + RING) % RING;
    if (n >= RING_MAX) { host_audio_lock(); ring_r = (ring_r + 1) % RING; host_audio_unlock(); }
    ring[w * 2] = l; ring[w * 2 + 1] = r;
    ring_w = (w + 1) % RING;
}

void snd_mix(int16_t *out, int frames) {
    static bool playing;
    int fill = (ring_w - ring_r + RING) % RING;
    if (!playing && fill < out_rate * 35 / 1000) { memset(out, 0, (size_t)frames * 4); return; }
    playing = true;
    int i = 0;
    while (i < frames && ring_r != ring_w) {
        out[i * 2] = ring[ring_r * 2]; out[i * 2 + 1] = ring[ring_r * 2 + 1];
        ring_r = (ring_r + 1) % RING; i++;
    }
    if (i < frames) { memset(out + i * 2, 0, (size_t)(frames - i) * 4); playing = false; }
}

/* ------------------------------------------------------------ CT-VOICE */
static uint16_t status_seg, status_off;
static bool have_status;
static uint8_t *voice;                   /* 8-bit unsigned PCM copied out of the VOC data */
static size_t voice_len;
static uint64_t voice_fp, voice_step;    /* 32.32 fixed point position / step per output frame */
static bool voice_playing, voice_paused, status_busy, speaker = true;
static int voices_started;

static void set_status(uint16_t v) { if (have_status) WR16(status_seg, status_off, v); }
static void render_until_now(void);

/* parse VOC blocks starting at seg:off (the first block, after the file header) */
static void voice_start(uint16_t seg, uint16_t off) {
    size_t cap = 0, n = 0;
    uint8_t *buf = NULL;
    unsigned rate = 0;
    uint32_t p = LIN(seg, off);
    for (int guard = 0; guard < 256; guard++) {
        uint8_t type = mem[p & 0xFFFFF];
        if (type == 0) break;
        uint32_t len = mem[(p + 1) & 0xFFFFF] | (mem[(p + 2) & 0xFFFFF] << 8) | ((uint32_t)mem[(p + 3) & 0xFFFFF] << 16);
        uint32_t d = p + 4;
        if (type == 1 || type == 2) {
            uint32_t dl = len;
            if (type == 1) {
                uint8_t tc = mem[d & 0xFFFFF];
                rate = 1000000u / (256u - tc);
                d += 2; dl = len >= 2 ? len - 2 : 0;
            }
            if (n + dl > cap) { cap = (n + dl) * 2; uint8_t *nb = realloc(buf, cap); if (!nb) break; buf = nb; }
            for (uint32_t k = 0; k < dl; k++) buf[n++] = mem[(d + k) & 0xFFFFF];
        } else if (type == 3) {                    /* silence: length-1, time constant */
            uint32_t sl = (mem[d & 0xFFFFF] | (mem[(d + 1) & 0xFFFFF] << 8)) + 1u;
            if (!rate) rate = 1000000u / (256u - mem[(d + 2) & 0xFFFFF]);
            if (n + sl > cap) { cap = (n + sl) * 2; uint8_t *nb = realloc(buf, cap); if (!nb) break; buf = nb; }
            memset(buf + n, 0x80, sl); n += sl;
        } else if (type == 6 || type == 7) {
            /* repeat blocks: not used by the game's samples; play once */
        }
        p = p + 4 + len;
    }
    render_until_now();
    if (!n || !rate) { free(buf); voice_playing = false; status_busy = false; set_status(0); return; }
    free(voice);
    voice = buf; voice_len = n; voice_fp = 0;
    voice_step = ((uint64_t)rate << 32) / (uint64_t)out_rate;
    voice_playing = true; voice_paused = false;
    status_busy = true;
    voices_started++;
    set_status(0xFFFF);
}

static void voice_stop(void) {
    render_until_now();
    voice_playing = false;
    status_busy = false;
    set_status(0);
}

/* far call 256E:0000 from the game (function in BX); returns with retf */
void ctvoice_entry(void) {
    FN_ENTER(0x256e0000u);
    SLOG("ct-voice: fn %d AX=%04X ES:DI=%04X:%04X\n", BX, AX, ES, DI);
    switch (BX) {
    case 0: AX = 0x0302; break;                    /* driver version 3.02 */
    case 1: case 2: AX = 0; break;                 /* base port / irq */
    case 3: AX = 0; break;                         /* initialise: card found */
    case 4: render_until_now(); speaker = AL != 0; AX = 0; break;
    case 5: status_seg = ES; status_off = DI; have_status = true; set_status(status_busy ? 0xFFFF : 0); AX = 0; break;
    case 6: voice_start(ES, DI); AX = 0; break;
    case 8: voice_stop(); AX = 0; break;
    case 9: voice_stop(); AX = 0; break;
    case 10: render_until_now(); voice_paused = true; AX = 0; break;
    case 11: render_until_now(); voice_paused = false; AX = 0; break;
    case 12: AX = 0; break;
    default: SLOG("snd: ct-voice function %d\n", BX); AX = 0; break;
    }
    CF = 0;
    RET_IP = POP(); RET_CS = POP();
}

/* ------------------------------------------------------------ rendering */
static uint64_t render_cyc;
static double out_acc;
static int16_t opl_prev, opl_cur;
static double opl_frac;
static bool opl_used;
static int music_vol = 192;

static void render_frames(int n) {
    const double step = (double)OPL_RATE / out_rate;
    for (int i = 0; i < n; i++) {
        int m = 0;
        if (opl_used) {
            opl_frac += step;
            while (opl_frac >= 1.0) { opl_prev = opl_cur; opl_generate(&opl_cur, 1); opl_frac -= 1.0; }
            m = (int)(opl_prev + (opl_cur - opl_prev) * opl_frac);
            m = m * music_vol >> 8;
        }
        int v = 0;
        if (voice_playing && !voice_paused) {
            size_t ip = (size_t)(voice_fp >> 32);
            if (ip + 1 >= voice_len) voice_playing = false;
            else {
                uint32_t fr = (uint32_t)(voice_fp >> 16) & 0xFFFF;
                int a = voice[ip] - 128, b = voice[ip + 1] - 128;
                if (speaker) v = ((a * (65536 - (int)fr) + b * (int)fr) >> 16) * 160;
                voice_fp += voice_step;
            }
        }
        int s = m + v;
        if (s > 32767) s = 32767; else if (s < -32768) s = -32768;
        push((int16_t)s, (int16_t)s);
    }
}

static void render_until_now(void) {
    if (cyc <= render_cyc) return;
    out_acc += (double)(cyc - render_cyc) * out_rate / CYCLES_PER_SECOND;
    render_cyc = cyc;
    int n = (int)out_acc;
    if (n > out_rate) n = out_rate;
    out_acc -= (int)out_acc;
    render_frames(n);
}

void snd_frame(void) {
    render_until_now();
    if (status_busy && !voice_playing) { status_busy = false; set_status(0); }
}

/* ------------------------------------------------------------ ports: OPL2 at 388h/389h (also 228h/229h) */
static uint8_t opl_index;
uint8_t snd_port_in(uint16_t port) {
    if (port == 0x388 || port == 0x228) return opl_status();
    return 0xFF;                                   /* no other sound hardware */
}
void snd_port_out(uint16_t port, uint8_t v) {
    if (port == 0x388 || port == 0x228) { opl_index = v; return; }
    if (port == 0x389 || port == 0x229) {
        render_until_now();
        opl_used = true;
        opl_write(opl_index, v);
    }
}

/* ------------------------------------------------------------ life cycle */
void snd_init(void) { opl_reset(); }

void snd_close(void) {
    if (capture) {
        uint32_t h[11] = { 0x46464952, 36 + capture_bytes, 0x45564157, 0x20746D66, 16, 0x00020001, 0, 0, 0x00100004, 0x61746164, capture_bytes };
        h[6] = (uint32_t)out_rate; h[7] = (uint32_t)out_rate * 4;
        fseek(capture, 0, SEEK_SET); fwrite(h, 4, 11, capture); fclose(capture); capture = NULL;
    }
    LOG("snd: %d samples played\n", voices_started);
}
