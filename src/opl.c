/* Native Yamaha YM3812 (OPL2, AdLib) FM synthesiser.
 *
 * Written for the port from the OPL2 register description: 9 two-operator
 * channels, 4 waveforms, ADSR envelopes with key scaling, KSL, tremolo,
 * vibrato, feedback, and the two status timers (used by AdLib detection).
 * Runs at the chip's own rate (3.579545 MHz / 72 = 49716 Hz).  Rhythm mode
 * is played as melodic channels (the Moonstone drivers do not use it).
 *
 * Output levels follow the chip: an operator gives at most +-4084, phase
 * modulation is in 1/1024 cycle units (so a full-level modulator moves the
 * carrier by up to 4 cycles), feedback is (out[n-1] + out[n-2]) >> (9 - FB). */
#include "opl.h"
#include <math.h>
#include <string.h>

#define RATE OPL_RATE
#define PI 3.14159265358979323846

enum { EG_OFF, EG_ATTACK, EG_DECAY, EG_SUSTAIN, EG_RELEASE };

typedef struct {
    /* registers */
    uint8_t am, vib, egt, ksr, mult, ksl, tl, ar, dr, sl, rr, ws;
    /* state */
    uint32_t phase;          /* 1 cycle = 1 << 21 */
    double att;              /* envelope attenuation in dB, 0 .. 96 */
    int state;
    int out, prev;           /* last two outputs (feedback) */
    /* derived per key-on / register change */
    double ar_k, dr_step, rr_step, sl_db, base_db;
} Op;

typedef struct {
    uint16_t fnum; uint8_t block, kon, fb, cnt;
    Op op[2];
} Chan;

static Chan ch[9];
static uint8_t reg[256];
static int wse, notesel;
static int am_depth, vib_depth;
static uint8_t status;
static double lfo_am_phase, lfo_vib_phase;
static int16_t sinlog[1024];          /* sine table, +-4084 */

static const int mult_x2[16] = { 1, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 20, 24, 24, 30, 30 };
static const double ksl_db[16] = { 0.000, 9.000, 12.000, 13.875, 15.000, 16.125, 16.875, 17.625,
                                   18.000, 18.750, 19.125, 19.500, 19.875, 20.250, 20.625, 21.000 };
static const int ksl_shift[4] = { 31, 1, 2, 0 };     /* KSL 0: none, 1: 3 dB/oct, 2: 1.5 dB/oct, 3: 6 dB/oct */

/* operator register offset (0..0x15) -> channel, operator */
static int slot_ch(int o) { static const int t[32] = { 0,1,2,0,1,2,-1,-1, 3,4,5,3,4,5,-1,-1, 6,7,8,6,7,8,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1 }; return t[o & 31]; }
static int slot_op(int o) { return (o & 7) >= 3 ? 1 : 0; }

static int eff_rate(const Chan *c, const Op *o, int r) {
    if (!r) return 0;
    int kc = (c->block << 1) | (notesel ? (c->fnum >> 8) & 1 : (c->fnum >> 9) & 1);
    int re = r * 4 + (o->ksr ? kc : kc >> 2);
    return re > 63 ? 63 : re;
}

/* time in ms for the whole 96 dB range (decay/release) and for a full attack */
static double decay_ms(int re) { return 39280.0 / pow(2.0, (re >> 2) - 1) * 4.0 / (4 + (re & 3)); }
static double attack_ms(int re) { return 2826.0 / pow(2.0, (re >> 2) - 1) * 4.0 / (4 + (re & 3)); }

static void update_op(Chan *c, Op *o) {
    int re = eff_rate(c, o, o->ar);
    if (re >= 60) o->ar_k = 1.0;                         /* instant */
    else if (re < 4) o->ar_k = 0.0;
    else {
        double n = attack_ms(re) * RATE / 1000.0;
        o->ar_k = 1.0 - exp(log(0.1 / 96.0) / n);        /* 96 dB -> 0.1 dB in the attack time */
    }
    re = eff_rate(c, o, o->dr);
    o->dr_step = re < 4 ? 0.0 : 96.0 / (decay_ms(re) * RATE / 1000.0);
    re = eff_rate(c, o, o->rr);
    o->rr_step = re < 4 ? 0.0 : 96.0 / (decay_ms(re) * RATE / 1000.0);
    o->sl_db = o->sl == 15 ? 93.0 : o->sl * 3.0;
    /* total level + key scale level */
    double k = ksl_db[c->fnum >> 6] - 6.0 * (7 - c->block);
    if (k < 0) k = 0;
    double kl = o->ksl ? k / (double)(1 << ksl_shift[o->ksl]) : 0.0;
    o->base_db = o->tl * 0.75 + kl;
}

void opl_reset(void) {
    memset(ch, 0, sizeof ch); memset(reg, 0, sizeof reg);
    wse = notesel = am_depth = vib_depth = 0; status = 0;
    for (int i = 0; i < 1024; i++) sinlog[i] = (int16_t)lrint(sin((i + 0.5) * 2 * PI / 1024) * 4084);
    for (int i = 0; i < 9; i++) for (int k = 0; k < 2; k++) { ch[i].op[k].att = 96; ch[i].op[k].state = EG_OFF; update_op(&ch[i], &ch[i].op[k]); }
}

static void key(Chan *c, int on) {
    if (on && !c->kon) {
        for (int k = 0; k < 2; k++) { c->op[k].state = EG_ATTACK; c->op[k].phase = 0; update_op(c, &c->op[k]); }
    } else if (!on && c->kon) {
        for (int k = 0; k < 2; k++) if (c->op[k].state != EG_OFF) c->op[k].state = EG_RELEASE;
    }
    c->kon = (uint8_t)on;
}

void opl_write(uint8_t r, uint8_t v) {
    reg[r] = v;
    if (r == 0x01) { wse = (v >> 5) & 1; return; }
    if (r == 0x04) {
        if (v & 0x80) { status = 0; return; }
        /* timers: the game only uses them to detect the card, so they expire as soon as they start */
        if ((v & 1) && !(v & 0x40)) status |= 0xC0;
        if ((v & 2) && !(v & 0x20)) status |= 0xA0;
        return;
    }
    if (r == 0x08) { notesel = (v >> 6) & 1; return; }
    if (r == 0xBD) { am_depth = (v >> 7) & 1; vib_depth = (v >> 6) & 1; return; }
    if (r >= 0xA0 && r <= 0xA8) { Chan *c = &ch[r - 0xA0]; c->fnum = (c->fnum & 0x300) | v; update_op(c, &c->op[0]); update_op(c, &c->op[1]); return; }
    if (r >= 0xB0 && r <= 0xB8) {
        Chan *c = &ch[r - 0xB0];
        c->fnum = (uint16_t)((c->fnum & 0xFF) | ((v & 3) << 8)); c->block = (v >> 2) & 7;
        key(c, (v >> 5) & 1);
        update_op(c, &c->op[0]); update_op(c, &c->op[1]);
        return;
    }
    if (r >= 0xC0 && r <= 0xC8) { Chan *c = &ch[r - 0xC0]; c->fb = (v >> 1) & 7; c->cnt = v & 1; return; }
    int base = r & 0xE0, o = r & 0x1F;
    if (base < 0x20 || o > 0x15) return;
    int ci = slot_ch(o);
    if (ci < 0) return;
    Chan *c = &ch[ci]; Op *p = &c->op[slot_op(o)];
    switch (base) {
    case 0x20: p->am = v >> 7; p->vib = (v >> 6) & 1; p->egt = (v >> 5) & 1; p->ksr = (v >> 4) & 1; p->mult = v & 15; break;
    case 0x40: p->ksl = v >> 6; p->tl = v & 63; break;
    case 0x60: p->ar = v >> 4; p->dr = v & 15; break;
    case 0x80: p->sl = v >> 4; p->rr = v & 15; break;
    case 0xE0: p->ws = v & 3; break;
    default: return;
    }
    update_op(c, p);
}

uint8_t opl_status(void) { return status | 0x06; }

static inline int wave(int ws, uint32_t idx) {
    idx &= 1023;
    int s = sinlog[idx];
    if (!wse) return s;
    switch (ws) {
    case 1: return idx < 512 ? s : 0;
    case 2: return s < 0 ? -s : s;
    case 3: return (idx & 256) ? 0 : (s < 0 ? -s : s);
    }
    return s;
}

static inline void env(Op *o) {
    switch (o->state) {
    case EG_ATTACK:
        o->att -= (o->att + 0.05) * o->ar_k;
        if (o->att <= 0.0) { o->att = 0.0; o->state = EG_DECAY; }
        break;
    case EG_DECAY:
        o->att += o->dr_step;
        if (o->att >= o->sl_db) { o->att = o->sl_db; o->state = o->egt ? EG_SUSTAIN : EG_RELEASE; }
        break;
    case EG_SUSTAIN: break;
    case EG_RELEASE:
        o->att += o->rr_step;
        if (o->att >= 96.0) { o->att = 96.0; o->state = EG_OFF; }
        break;
    default: o->att = 96.0;
    }
}

static inline int op_out(Op *o, Chan *c, int mod, double trem_db, double vibf) {
    env(o);
    uint32_t inc = (uint32_t)(((uint32_t)c->fnum << c->block) * mult_x2[o->mult]);
    if (o->vib) inc = (uint32_t)(inc * vibf);
    o->phase += inc;
    double db = o->att + o->base_db + (o->am ? trem_db : 0.0);
    if (db >= 95.0) return 0;
    double amp = pow(10.0, -db / 20.0);
    return (int)(wave(o->ws, (o->phase >> 11) + (uint32_t)mod) * amp);
}

void opl_generate(int16_t *out, int n) {
    for (int i = 0; i < n; i++) {
        /* LFOs: tremolo 3.7 Hz (1 / 4.8 dB), vibrato 6.1 Hz (7 / 14 cents) */
        lfo_am_phase += 3.7 / RATE; if (lfo_am_phase >= 1) lfo_am_phase -= 1;
        lfo_vib_phase += 6.1 / RATE; if (lfo_vib_phase >= 1) lfo_vib_phase -= 1;
        double trem = (am_depth ? 4.8 : 1.0) * (0.5 - 0.5 * cos(2 * PI * lfo_am_phase));
        double vibf = 1.0 + (vib_depth ? 0.0081 : 0.00405) * sin(2 * PI * lfo_vib_phase);
        int acc = 0;
        for (int k = 0; k < 9; k++) {
            Chan *c = &ch[k];
            if (c->op[0].state == EG_OFF && c->op[1].state == EG_OFF) continue;
            Op *m = &c->op[0], *car = &c->op[1];
            int fbmod = c->fb ? (m->out + m->prev) >> (9 - c->fb) : 0;
            int mo = op_out(m, c, fbmod, trem, vibf);
            m->prev = m->out; m->out = mo;
            if (c->cnt) acc += mo + op_out(car, c, 0, trem, vibf);
            else acc += op_out(car, c, mo, trem, vibf);
        }
        if (acc > 32767) acc = 32767; else if (acc < -32768) acc = -32768;
        out[i] = (int16_t)acc;
    }
}
