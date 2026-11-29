/* Core runtime: registers, memory map, string ops, x87, call dispatch, interrupts, ports, timing */
#include "rt.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

uint8_t mem[MEM_SIZE];
uint8_t *page_map[64];
uint8_t page_dirty[64];
Reg32 r_ax, r_bx, r_cx, r_dx;
uint16_t SI, DI, BP, SP, CS, DS, ES, SS, FS, GS;
uint8_t CF, ZF, SF, OF, AF, DF, IFLAG = 1, PFV;
uint16_t RET_IP, RET_CS;
uint64_t cyc, ev_next;
uint32_t rt_fn_cur;
#define NSAMP 4096
static uint32_t samp_fn[NSAMP]; static unsigned samp_n[NSAMP];
static void sample(void) {
    uint32_t h = (rt_fn_cur * 2654435761u) >> 20;
    for (int k = 0; k < 16; k++) { uint32_t j = (h + k) & (NSAMP - 1); if (samp_fn[j] == rt_fn_cur || !samp_n[j]) { samp_fn[j] = rt_fn_cur; samp_n[j]++; return; } }
}

const uint8_t parity_tab[256] = {
#define P2(n) n, n ^ 1, n ^ 1, n
#define P4(n) P2(n), P2(n ^ 1), P2(n ^ 1), P2(n)
#define P6(n) P4(n), P4(n ^ 1), P4(n ^ 1), P4(n)
    P6(1), P6(0), P6(0), P6(1)
};

FILE *rt_logfile;
void logmsg(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fflush(stderr);
    if (rt_logfile) { va_start(ap, fmt); vfprintf(rt_logfile, fmt, ap); va_end(ap); fflush(rt_logfile); }
}

static void dump_regs(void) {
    LOG("EAX=%08X EBX=%08X ECX=%08X EDX=%08X SI=%04X DI=%04X BP=%04X SP=%04X\n", EAX, EBX, ECX, EDX, SI, DI, BP, SP);
    LOG("DS=%04X ES=%04X SS=%04X FS=%04X GS=%04X  C%d Z%d S%d O%d I%d D%d\n", DS, ES, SS, FS, GS, CF, ZF, SF, OF, IFLAG, DF);
    LOG("stack:");
    for (int i = 0; i < 16; i++) LOG(" %04X", RD16(SS, (uint16_t)(SP + i * 2)));
    LOG("\n");
}

void (*rt_fail_hook)(const char *msg);
void rt_fail(uint32_t at, const char *msg) {
    if (rt_fail_hook) rt_fail_hook(msg);
    LOG("FATAL at %04X:%04X: %s\n", at >> 16, at & 0xFFFF, msg);
    dump_regs();
    char b[300];
    snprintf(b, sizeof b, "Internal error at %04X:%04X:\n%s\n\nDetails are in tristan.log.", at >> 16, at & 0xFFFF, msg);
    host_error(b);
    host_shutdown();
    exit(1);
}
void rt_div_error(uint32_t at) {
    /* int 0: the C library installs a handler; without one this is fatal */
    rt_fail(at, "divide error");
}
void rt_badret(uint16_t expect, uint32_t at) {
    char b[96]; snprintf(b, sizeof b, "call returned to %04X:%04X instead of %04X", RET_CS, RET_IP, expect);
    rt_fail(at, b);
}
void rt_hlt(void) { ev_next = cyc; rt_events(); }

/* ------------------------------------------------------------ string ops */
#define STEP(n) (DF ? -(n) : (n))
#define REPLOOP(body) do { if (rep) { while (CX) { body; CX--; cyc++; } } else { body; } } while (0)
#define REPCMP(body, z) do { if (rep) { while (CX) { body; CX--; cyc++; if ((rep == 1) != (z)) break; } } else { body; } } while (0)

void str_movs8(int rep, uint16_t seg) {
    /* fast path: forward copy inside plain pages */
    if (rep && !DF) {
        while (CX) {
            uint32_t s = LIN(seg, SI), d = LIN(ES, DI);
            uint8_t *ps = page_map[s >> 14], *pd = page_map[d >> 14];
            if (!ps || !pd) break;
            uint32_t n = CX, ls = 0x4000 - (s & 0x3FFF), ld = 0x4000 - (d & 0x3FFF);
            if (n > ls) n = ls; if (n > ld) n = ld;
            if (n > (uint32_t)(0x10000 - SI)) n = 0x10000 - SI;
            if (n > (uint32_t)(0x10000 - DI)) n = 0x10000 - DI;
            uint8_t *a = ps + (s & 0x3FFF), *b = pd + (d & 0x3FFF);
            if (b > a && b < a + n) { for (uint32_t i = 0; i < n; i++) b[i] = a[i]; }   /* overlapping: byte by byte */
            else memmove(b, a, n);
            page_dirty[d >> 14] = 1;
            SI += n; DI += n; CX -= n; cyc += n;
        }
        if (!CX) return;
    }
    REPLOOP((WR8(ES, DI, RD8(seg, SI)), SI += STEP(1), DI += STEP(1)));
}
void str_movs16(int rep, uint16_t seg) { REPLOOP((WR16(ES, DI, RD16(seg, SI)), SI += STEP(2), DI += STEP(2))); }
void str_movs32(int rep, uint16_t seg) { REPLOOP((WR32(ES, DI, RD32(seg, SI)), SI += STEP(4), DI += STEP(4))); }
void str_stos8(int rep, uint16_t seg) { (void)seg; REPLOOP((WR8(ES, DI, AL), DI += STEP(1))); }
void str_stos16(int rep, uint16_t seg) { (void)seg; REPLOOP((WR16(ES, DI, AX), DI += STEP(2))); }
void str_stos32(int rep, uint16_t seg) { (void)seg; REPLOOP((WR32(ES, DI, EAX), DI += STEP(4))); }
void str_lods8(int rep, uint16_t seg) { REPLOOP((AL = RD8(seg, SI), SI += STEP(1))); }
void str_lods16(int rep, uint16_t seg) { REPLOOP((AX = RD16(seg, SI), SI += STEP(2))); }
void str_scas8(int rep, uint16_t seg) { (void)seg; REPCMP((op_sub8(AL, RD8(ES, DI)), DI += STEP(1)), ZF); }
void str_scas16(int rep, uint16_t seg) { (void)seg; REPCMP((op_sub16(AX, RD16(ES, DI)), DI += STEP(2)), ZF); }
void str_cmps8(int rep, uint16_t seg) { REPCMP((op_sub8(RD8(seg, SI), RD8(ES, DI)), SI += STEP(1), DI += STEP(1)), ZF); }
void str_cmps16(int rep, uint16_t seg) { REPCMP((op_sub16(RD16(seg, SI), RD16(ES, DI)), SI += STEP(2), DI += STEP(2)), ZF); }
void str_outs8(int rep, uint16_t seg) { REPLOOP((rt_out(DX, RD8(seg, SI)), SI += STEP(1))); }
void str_ins8(int rep, uint16_t seg) { (void)seg; REPLOOP((WR8(ES, DI, rt_in(DX)), DI += STEP(1))); }

/* ------------------------------------------------------------ x87 */
double fpu_st[8];
int fpu_top;
uint16_t fpu_sw, fpu_cw = 0x037F;
void fpu_init(void) { fpu_top = 0; fpu_sw = 0; fpu_cw = 0x037F; }
void fpu_compare(double a, double b) {
    fpu_sw &= ~0x4500;
    if (a != a || b != b) fpu_sw |= 0x4500;
    else if (a < b) fpu_sw |= 0x0100;
    else if (a == b) fpu_sw |= 0x4000;
}
void fpu_xam(void) {
    double v = ST(0);
    fpu_sw &= ~0x4700;
    if (signbit(v)) fpu_sw |= 0x0200;
    if (v != v) fpu_sw |= 0x0100;
    else if (isinf(v)) fpu_sw |= 0x0500;
    else if (v == 0) fpu_sw |= 0x4000;
    else fpu_sw |= 0x0400;
}
void fpu_prem(void) {
    double a = ST(0), b = ST(1);
    double q = trunc(a / b);
    ST(0) = a - q * b;
    long long iq = (long long)fabs(q);
    fpu_sw &= ~0x4700;                       /* C2 = 0: complete */
    if (iq & 1) fpu_sw |= 0x0200;            /* C1 = Q0 */
    if (iq & 2) fpu_sw |= 0x4000;            /* C3 = Q1 */
    if (iq & 4) fpu_sw |= 0x0100;            /* C0 = Q2 */
}
double fpu_round(double v) {
    switch ((fpu_cw >> 10) & 3) {
    case 0: return nearbyint(v);
    case 1: return floor(v);
    case 2: return ceil(v);
    default: return trunc(v);
    }
}
int64_t fpu_to_int(double v, int bits) {
    double r = fpu_round(v);
    double lim = bits == 16 ? 32768.0 : bits == 32 ? 2147483648.0 : 9223372036854775808.0;
    if (!(r >= -lim && r < lim)) return bits == 16 ? -32768 : bits == 32 ? INT32_MIN : INT64_MIN;
    return (int64_t)r;
}
double fpu_rd_f32(uint16_t s, uint16_t o) { uint32_t u = RD32(s, o); float f; memcpy(&f, &u, 4); return f; }
double fpu_rd_f64(uint16_t s, uint16_t o) { uint64_t u = RD32(s, o) | ((uint64_t)RD32(s, (uint16_t)(o + 4)) << 32); double d; memcpy(&d, &u, 8); return d; }
double fpu_rd_i64(uint16_t s, uint16_t o) { uint64_t u = RD32(s, o) | ((uint64_t)RD32(s, (uint16_t)(o + 4)) << 32); return (double)(int64_t)u; }
double fpu_rd_f80(uint16_t s, uint16_t o) {
    uint64_t m = RD32(s, o) | ((uint64_t)RD32(s, (uint16_t)(o + 4)) << 32);
    uint16_t se = RD16(s, (uint16_t)(o + 8));
    int e = se & 0x7FFF;
    if (!e && !m) return (se & 0x8000) ? -0.0 : 0.0;
    double v = ldexp((double)m, e - 16383 - 63);
    return (se & 0x8000) ? -v : v;
}
void fpu_wr_f32(uint16_t s, uint16_t o, double v) { float f = (float)v; uint32_t u; memcpy(&u, &f, 4); WR32(s, o, u); }
void fpu_wr_f64(uint16_t s, uint16_t o, double v) { uint64_t u; memcpy(&u, &v, 8); WR32(s, o, (uint32_t)u); WR32(s, (uint16_t)(o + 4), (uint32_t)(u >> 32)); }
void fpu_wr_i64(uint16_t s, uint16_t o, double v) { uint64_t u = (uint64_t)fpu_to_int(v, 64); WR32(s, o, (uint32_t)u); WR32(s, (uint16_t)(o + 4), (uint32_t)(u >> 32)); }
void fpu_wr_f80(uint16_t s, uint16_t o, double v) {
    uint16_t se = signbit(v) ? 0x8000 : 0; uint64_t m = 0;
    if (v != 0) { int e; double f = frexp(fabs(v), &e); m = (uint64_t)ldexp(f, 64); se |= (uint16_t)(e - 1 + 16383); }
    WR32(s, o, (uint32_t)m); WR32(s, (uint16_t)(o + 4), (uint32_t)(m >> 32)); WR16(s, (uint16_t)(o + 8), se);
}

/* ------------------------------------------------------------ dispatch */
static int fn_count;
void (*rt_lookup(uint16_t seg, uint16_t off))(void) {
    const rt_fn_entry *t = rt_fn_table;
    if (!fn_count) while (t[fn_count].fn) fn_count++;
    uint32_t key = ((uint32_t)(uint16_t)(seg - LOADSEG) << 16) | off;
    int lo = 0, hi = fn_count - 1;
    while (lo <= hi) {
        int m = (lo + hi) / 2;
        uint32_t k = ((uint32_t)t[m].seg << 16) | t[m].off;
        if (k == key) return t[m].fn;
        if (k < key) lo = m + 1; else hi = m - 1;
    }
    return NULL;
}

static void native_int(uint8_t n, uint32_t at);
static void call_target(uint16_t seg, uint16_t target, uint32_t at) {
    void (*fn)(void) = rt_lookup(seg, target);
    if (!fn && RD8(seg, target) == 0x9A) {
        /* a "call far" thunk the program built at run time (Zortech int_intercept: the routine finds its
         * data from the return address).  The routine either returns through the interrupt frame (iret),
         * or chains with a retf into the previous handler. */
        uint16_t to = RD16(seg, (uint16_t)(target + 1)), ts = RD16(seg, (uint16_t)(target + 3));
        PUSH(seg); PUSH((uint16_t)(target + 5));
        call_target(ts, to, at);
        if (RET_CS == seg && RET_IP == (uint16_t)(target + 5)) rt_fail(at, "run-time thunk returned into its data");
        if (RET_CS >= NATIVE_SEG && RET_IP < 0x100) {      /* chain to a native handler (it irets) */
            native_int((uint8_t)RET_IP, at);
            RET_IP = POP(); RET_CS = POP(); set_flags(POP());
        } else if (RET_CS != 0xF0F0 && rt_lookup(RET_CS, RET_IP)) {
            call_target(RET_CS, RET_IP, at);
        }
        return;
    }
    if (!fn) {
        char b[128]; snprintf(b, sizeof b, "unknown code target %04X:%04X - add it to re/entries.txt", (uint16_t)(seg - LOADSEG), target);
        rt_fail(at, b);
    }
    fn();
}
void rt_calln(uint16_t cs, uint16_t target, uint32_t at) { call_target(cs, target, at); }
void rt_jmpn(uint16_t cs, uint16_t target, uint32_t at) { call_target(cs, target, at); }
static void native_int(uint8_t n, uint32_t at);
void rt_callf(uint16_t seg, uint16_t off, uint32_t at) {
    if (seg >= NATIVE_SEG && seg != XMS_SEG && seg != 0xF300 && off < 0x100) {
        /* "pushf; call far [old vector]": the native BIOS/DOS handler, ending in iret */
        native_int((uint8_t)off, at);
        RET_IP = POP(); RET_CS = POP(); { uint8_t cf = CF, zf = ZF; set_flags(POP()); CF = cf; ZF = zf; }
        return;
    }
    if (seg == XMS_SEG) { xms_call(); RET_IP = POP(); RET_CS = POP(); return; }
    if (seg == 0xF300) { extern void vga_set_bank(int); if (BH == 0) vga_set_bank(DX); else DX = 0; RET_IP = POP(); RET_CS = POP(); return; }
    call_target(seg, off, at);
}
void rt_jmpf(uint16_t seg, uint16_t off, uint32_t at) {
    if (seg >= NATIVE_SEG && seg != XMS_SEG && off < 0x100) {
        /* jmp far [old vector] from an interrupt handler: the native handler irets for it */
        native_int((uint8_t)off, at);
        RET_IP = POP(); RET_CS = POP(); set_flags(POP());
        return;
    }
    call_target(seg, off, at);
}
/* Zortech int86(): an iret into the vector; the frame below it returns into the caller */
void rt_int_vector(uint16_t seg, uint16_t off, uint32_t at) {
    if (seg >= NATIVE_SEG && off < 0x100) {
        native_int((uint8_t)off, at);
        RET_IP = POP(); RET_CS = POP(); POP();      /* the handler's flags (CF) are kept */
        return;
    }
    call_target(seg, off, at);
}

#define MAGIC_RET 0xFFF0
static uint16_t vec_off(int n) { return mem[n * 4] | (mem[n * 4 + 1] << 8); }
static uint16_t vec_seg(int n) { return mem[n * 4 + 2] | (mem[n * 4 + 3] << 8); }

void rt_call_interrupt(uint16_t seg, uint16_t off) {
    uint16_t sp = SP;
    uint32_t fc = rt_fn_cur;
    PUSH(get_flags()); PUSH(0xF0F0); PUSH(MAGIC_RET);
    IFLAG = 0;
    call_target(seg, off, 0xFFFFFFFFu);
    if (RET_IP != MAGIC_RET) rt_badret(MAGIC_RET, ((uint32_t)seg << 16) | off);
    if (SP != sp) rt_fail(((uint32_t)seg << 16) | off, "interrupt handler unbalanced the stack");
    rt_fn_cur = fc;
}

/* ------------------------------------------------------------ frame timing */
#define CYCLES_PER_FRAME 300000u
#define RETRACE_CYCLES (CYCLES_PER_FRAME * 45 / 449)
#define LINE_CYCLES (CYCLES_PER_FRAME / 449)
static uint64_t frame_start;
static bool in_irq;
static uint8_t kq[64]; static int kq_r, kq_w;
static uint8_t port60;
static uint16_t pit_reload;                /* channel 0 divisor, 0 = 65536 */
static double timer_acc;
static int timer_pending;
bool rt_headless;
static unsigned st_int[256], st_hwint[16], st_in[0x400];

void rt_key(uint8_t sc) {
    if (((kq_w + 1) & 63) == kq_r) return;
    kq[kq_w] = sc; kq_w = (kq_w + 1) & 63;
    if (ev_next > cyc + 100) ev_next = cyc + 100;
}

static void bios_tick(void) {
    uint32_t t = mem[0x46C] | (mem[0x46D] << 8) | (mem[0x46E] << 16) | ((uint32_t)mem[0x46F] << 24);
    t++;
    mem[0x46C] = t; mem[0x46D] = t >> 8; mem[0x46E] = t >> 16; mem[0x46F] = t >> 24;
}

/* BIOS keyboard: scancode -> int 16h buffer (0x41E..0x43D) */
static const char sc_ascii[0x40] = {
    0, 27, '1','2','3','4','5','6','7','8','9','0','-','=', 8, 9,
    'q','w','e','r','t','y','u','i','o','p','[',']', 13, 0, 'a','s',
    'd','f','g','h','j','k','l',';','\'','`', 0, '\\','z','x','c','v',
    'b','n','m',',','.','/', 0, '*', 0, ' ', 0, 0, 0, 0, 0, 0 };
static bool shift_down, ext_prefix;
static void bios_kbd(uint8_t sc) {
    if (sc == 0xE0) { ext_prefix = true; return; }
    bool ext = ext_prefix; ext_prefix = false;
    uint8_t k = sc & 0x7F;
    {   /* shift-state byte 0040:0017: bit 0 right shift, 1 left shift, 2 ctrl, 3 alt */
        uint8_t bit = k == 0x36 ? 1 : k == 0x2A ? 2 : k == 0x1D ? 4 : k == 0x38 ? 8 : 0;
        if (bit && !(ext && (k == 0x2A || k == 0x36))) { if (sc & 0x80) mem[0x417] &= (uint8_t)~bit; else mem[0x417] |= bit; }
    }
    if (k == 0x2A || k == 0x36) { shift_down = (mem[0x417] & 3) != 0; return; }
    if (k == 0x1D || k == 0x38) return;
    if (sc & 0x80) return;
    uint8_t ch = (!ext && k < 0x40) ? (uint8_t)sc_ascii[k] : 0;
    if (shift_down && ch >= 'a' && ch <= 'z') ch -= 32;
    uint16_t head = mem[0x41A] | (mem[0x41B] << 8), tail = mem[0x41C] | (mem[0x41D] << 8);
    uint16_t nt = tail + 2; if (nt >= 0x3E) nt = 0x1E;
    if (nt == head) return;
    mem[0x400 + tail] = ch; mem[0x401 + tail] = k;
    mem[0x41C] = (uint8_t)nt; mem[0x41D] = nt >> 8;
}

static void deliver(void) {
    if (!IFLAG || in_irq) return;
    in_irq = true;
    while (timer_pending > 0) {
        timer_pending--;
        st_hwint[0]++; if (vec_seg(8) < NATIVE_SEG) rt_call_interrupt(vec_seg(8), vec_off(8)); else bios_tick();
        if (!IFLAG) break;
    }
    while (kq_r != kq_w && IFLAG) {
        port60 = kq[kq_r]; kq_r = (kq_r + 1) & 63;
        st_hwint[1]++; if (vec_seg(9) < NATIVE_SEG) rt_call_interrupt(vec_seg(9), vec_off(9)); else bios_kbd(port60);
    }
    in_irq = false;
}

static long watch_lin = -1; static int watch_last = -1;
void rt_events(void) {
    sample();
    if (watch_lin == -1) { const char *w = getenv("TRISTAN_WATCH"); watch_lin = w ? strtol(w, NULL, 16) : -2; }
    if (watch_lin >= 0 && mem[watch_lin] != watch_last) { LOG("watch %05lX: %02X -> %02X (cyc %llu)\n", watch_lin, watch_last & 0xFF, mem[watch_lin], (unsigned long long)cyc); watch_last = mem[watch_lin]; }
    while (cyc >= frame_start + CYCLES_PER_FRAME) {
        frame_start += CYCLES_PER_FRAME;
        if (!rt_headless) { vga_capture(); host_frame(); }
        snd_frame();
        timer_acc += (1193182.0 / (pit_reload ? pit_reload : 65536)) / 70.086;
        while (timer_acc >= 1.0) { timer_acc -= 1.0; if (timer_pending < 8) timer_pending++; }
    }
    ev_next = frame_start + CYCLES_PER_FRAME;
    deliver();
    if ((timer_pending || kq_r != kq_w) && ev_next > cyc + 200) ev_next = cyc + 200;
}

/* ------------------------------------------------------------ ports */
static uint8_t pit_latch_lo, pit_latch_hi, pit_flip, pit_wflip, pit_latched;

uint8_t rt_in(uint16_t p) {
    st_in[p & 0x3FF]++;
    if (p == 0x3DA) {
        cyc += 64;
        uint64_t ph = cyc - frame_start;
        if (cyc >= frame_start + CYCLES_PER_FRAME) { rt_events(); ph = cyc - frame_start; }
        bool vr = ph < RETRACE_CYCLES;
        bool hb = (ph % LINE_CYCLES) > LINE_CYCLES * 4 / 5;
        return (vr ? 0x09 : 0) | (hb ? 0x01 : 0);
    }
    if (p >= 0x3B0 && p <= 0x3DF) return vga_port_in(p);
    if ((p >= 0x220 && p <= 0x22F) || (p >= 0x388 && p <= 0x38B) || p == 0x0A || p == 0x0C || p < 0x10 || (p >= 0x80 && p <= 0x8F) || p == 0xD4 || p == 0xD6 || p == 0xD8)
        return snd_port_in(p);
    switch (p) {
    case 0x60: return port60;
    case 0x61: return 0x20;
    case 0x64: return 0x1C;
    case 0x40: {
        if (!pit_latched && !pit_flip) {
            uint32_t div = pit_reload ? pit_reload : 65536;
            uint32_t ticks = (uint32_t)((double)(cyc - frame_start) * 1193182.0 / (CYCLES_PER_FRAME * 70.086));
            uint16_t v = (uint16_t)(div - ticks % div);
            pit_latch_lo = (uint8_t)v; pit_latch_hi = v >> 8;
        }
        pit_flip ^= 1;
        if (!pit_flip) pit_latched = 0;
        return pit_flip ? pit_latch_lo : pit_latch_hi; }
    case 0x21: case 0xA1: return 0;
    case 0x201: return 0xFF;
    }
    LOG("in %04X\n", p);
    return 0xFF;
}

void rt_out(uint16_t p, uint8_t v) {
    if (p >= 0x3B0 && p <= 0x3DF) { vga_port_out(p, v); return; }
    if ((p >= 0x220 && p <= 0x22F) || (p >= 0x388 && p <= 0x38B) || p < 0x10 || (p >= 0x80 && p <= 0x8F) || (p >= 0xC0 && p <= 0xDF)) { snd_port_out(p, v); return; }
    switch (p) {
    case 0x20: case 0x21: case 0xA0: case 0xA1: case 0x61: case 0x42: return;
    case 0x43:
        if ((v & 0xC0) == 0) {
            if ((v & 0x30) == 0) {               /* latch counter 0 */
                uint32_t div = pit_reload ? pit_reload : 65536;
                uint32_t ticks = (uint32_t)((double)(cyc - frame_start) * 1193182.0 / (CYCLES_PER_FRAME * 70.086));
                uint16_t c = (uint16_t)(div - ticks % div);
                pit_latch_lo = (uint8_t)c; pit_latch_hi = c >> 8; pit_latched = 1;
            }
            pit_flip = 0; pit_wflip = 0;
        }
        return;
    case 0x40:
        if (!pit_wflip) pit_reload = (pit_reload & 0xFF00) | v; else { pit_reload = (uint16_t)((pit_reload & 0xFF) | (v << 8)); LOG("pit: channel 0 divisor %u (%.1f Hz)\n", pit_reload, 1193182.0 / (pit_reload ? pit_reload : 65536)); }
        pit_wflip ^= 1; return;
    case 0x41: case 0x201: return;
    }
    LOG("out %04X,%02X\n", p, v);
}

/* ------------------------------------------------------------ BIOS-level interrupts */
static int mx = 320, my = 240, mbtn, mminx, mmaxx = 639, mminy, mmaxy = 479;
void rt_mouse(int dx, int dy, int buttons) {
    mx += dx; my += dy;
    if (mx < mminx) mx = mminx; if (mx > mmaxx) mx = mmaxx;
    if (my < mminy) my = mminy; if (my > mmaxy) my = mmaxy;
    mbtn = buttons;
}

void rt_mouse_abs(int x, int y, int buttons) { mx = x; my = y; rt_mouse(0, 0, buttons); }

static void int10(uint32_t at) {
    switch (AH) {
    case 0x00: vga_set_mode(AL & 0x7F); mem[0x449] = AL & 0x7F; break;
    case 0x0F: AL = mem[0x449]; AH = AL == 0x13 ? 40 : 80; BH = 0; break;
    case 0x10:
        if (AL == 0x00) vga_set_attr(BL & 0x1F, BH);
        else if (AL == 0x01) vga_set_attr(0x11, BH);
        else if (AL == 0x02) { for (int i = 0; i < 16; i++) vga_set_attr(i, RD8(ES, DX + i)); vga_set_attr(0x11, RD8(ES, DX + 16)); }
        else if (AL == 0x07) BH = vga_get_attr(BL & 0x1F);
        else if (AL == 0x10) vga_set_dac(BX & 0xFF, DH, CH, CL);
        else if (AL == 0x12) for (int i = 0; i < CX; i++) { uint16_t o = DX + i * 3; vga_set_dac((BX + i) & 0xFF, RD8(ES, o), RD8(ES, o + 1), RD8(ES, o + 2)); }
        else if (AL == 0x15) { uint8_t r, g, b; vga_get_dac(BL, &r, &g, &b); DH = r; CH = g; CL = b; }
        else if (AL == 0x17) for (int i = 0; i < CX; i++) { uint8_t r, g, b; vga_get_dac((BX + i) & 0xFF, &r, &g, &b); uint16_t o = DX + i * 3; WR8(ES, o, r); WR8(ES, o + 1, g); WR8(ES, o + 2, b); }
        break;
    case 0x11: if (AL == 0x30) { CX = 16; DL = 24; ES = 0xC000; BP = 0; } break;
    case 0x12: if (BL == 0x10) { BH = 0; BL = 3; CX = 0; } break;
    case 0x1A: if (AL == 0) { AL = 0x1A; BX = 8; } break;
    case 0x4F: vga_int10_vesa(at); break;
    case 0x02: case 0x01: case 0x03: case 0x05: case 0x06: case 0x07: case 0x08: case 0x09: case 0x0E: case 0x13: break;
    default: LOG("int 10h AX=%04X at %08X\n", AX, at);
    }
}

static void int33(uint32_t at) {
    switch (AX) {
    case 0x00: AX = 0xFFFF; BX = 2; break;
    case 0x01: case 0x02: break;
    case 0x03: BX = mbtn; CX = mx; DX = my; break;
    case 0x04: mx = CX; my = DX; break;
    case 0x07: mminx = (int16_t)CX; mmaxx = (int16_t)DX; rt_mouse(0, 0, mbtn); break;
    case 0x08: mminy = (int16_t)CX; mmaxy = (int16_t)DX; rt_mouse(0, 0, mbtn); break;
    case 0x0B: CX = 0; DX = 0; break;
    case 0x0F: case 0x1A: case 0x1D: break;
    default: LOG("int 33h AX=%04X at %08X\n", AX, at);
    }
}

/* BIOS keyboard buffer access for DOS console input: the ASCII code, or -1 when empty.
 * Extended keys (ASCII 0) are returned as 0 and the scancode is kept for the next read, as DOS does. */
static int pending_ext = -1;
int bios_key_peek(void) {
    if (pending_ext >= 0) return pending_ext;
    cyc += 200; POLL();
    uint16_t head = mem[0x41A] | (mem[0x41B] << 8), tail = mem[0x41C] | (mem[0x41D] << 8);
    return head == tail ? -1 : mem[0x400 + head];
}
int bios_key_get(void) {
    if (pending_ext >= 0) { int c = pending_ext; pending_ext = -1; return c; }
    uint16_t head, tail;
    for (;;) {
        head = mem[0x41A] | (mem[0x41B] << 8); tail = mem[0x41C] | (mem[0x41D] << 8);
        if (head != tail) break;
        cyc += 1000; rt_hlt();
    }
    int c = mem[0x400 + head], sc = mem[0x401 + head];
    head += 2; if (head >= 0x3E) head = 0x1E;
    mem[0x41A] = (uint8_t)head; mem[0x41B] = head >> 8;
    if (c == 0) pending_ext = sc;
    return c;
}
void bios_key_flush(void) { mem[0x41A] = mem[0x41C]; mem[0x41B] = mem[0x41D]; pending_ext = -1; }

static void int16(void) {
    uint16_t head = mem[0x41A] | (mem[0x41B] << 8), tail = mem[0x41C] | (mem[0x41D] << 8);
    switch (AH) {
    case 0x00: case 0x10:
        while (head == tail) {               /* wait for a key */
            cyc += 1000; rt_hlt();
            head = mem[0x41A] | (mem[0x41B] << 8); tail = mem[0x41C] | (mem[0x41D] << 8);
        }
        AL = mem[0x400 + head]; AH = mem[0x401 + head];
        head += 2; if (head >= 0x3E) head = 0x1E;
        mem[0x41A] = (uint8_t)head; mem[0x41B] = head >> 8;
        break;
    case 0x01: case 0x11:
        cyc += 200; POLL();
        head = mem[0x41A] | (mem[0x41B] << 8); tail = mem[0x41C] | (mem[0x41D] << 8);
        if (head == tail) ZF = 1; else { ZF = 0; AL = mem[0x400 + head]; AH = mem[0x401 + head]; }
        break;
    case 0x02: case 0x12: AL = shift_down ? 3 : 0; break;
    default: break;
    }
}

static void native_int(uint8_t n, uint32_t at) {
    st_int[n]++;
    switch (n) {
    case 0x21: dos_int21(at); return;
    case 0x10: int10(at); return;
    case 0x33: int33(at); return;
    case 0x67: ems_int67(at); return;
    case 0x2F: xms_int2f(at); return;
    case 0x16: int16(); return;
    case 0x1A: if (AH == 0) { CX = mem[0x46E] | (mem[0x46F] << 8); DX = mem[0x46C] | (mem[0x46D] << 8); AL = 0; } return;
    case 0x08: bios_tick(); return;
    case 0x09: bios_kbd(port60); return;
    case 0x11: AX = 0x0026; return;           /* equipment: VGA colour, no FPU bit (x87 handled natively anyway) */
    case 0x12: AX = 640; return;
    case 0x15: CF = 1; AH = 0x86; return;
    case 0x1B: case 0x1C: case 0x23: case 0x24: case 0x28: return;
    }
    LOG("int %02Xh AX=%04X at %08X (ignored)\n", n, AX, at);
}

void rt_int(uint8_t n, uint32_t at) {
    uint16_t seg = vec_seg(n), off = vec_off(n);
    if (seg < NATIVE_SEG) { rt_call_interrupt(seg, off); return; }
    native_int(n, at);
}

void rt_init_machine(void) {
    for (int i = 0; i < 64; i++) page_map[i] = mem + i * 0x4000;
    for (int n = 0; n < 256; n++) { mem[n * 4] = (uint8_t)n; mem[n * 4 + 1] = 0; mem[n * 4 + 2] = NATIVE_SEG & 0xFF; mem[n * 4 + 3] = NATIVE_SEG >> 8; }
    for (int n = 0; n < 256; n++) mem[NATIVE_SEG * 16 + n] = 0xCF;
    mem[0x41A] = 0x1E; mem[0x41C] = 0x1E; mem[0x480] = 0x1E; mem[0x482] = 0x3E;
    mem[0x410] = 0x26; mem[0x413] = 0x80; mem[0x414] = 0x02;      /* 640 KB */
    mem[0x449] = 3; mem[0x44A] = 80; mem[0x484] = 24; mem[0x485] = 16; mem[0x463] = 0xD4; mem[0x464] = 0x03;
    fpu_init();
}

/* dev: heuristic backtrace from the emulated stack: words that are the return address of a call
 * (far: IP,CS pair after a 9A call; near: IP after an E8 call in the segment of the next far frame) */
void rt_backtrace(void) {
    LOG("backtrace (SS:SP %04X:%04X, last fn %04X:%04X):", SS, SP, rt_fn_cur >> 16, rt_fn_cur & 0xFFFF);
    int n = 0;
    for (uint32_t o = SP; o < 0xFFFE && n < 24; o += 2) {
        uint16_t ip = RD16(SS, (uint16_t)o), cs = RD16(SS, (uint16_t)(o + 2));
        if (cs >= LOADSEG && cs < LOADSEG + 0x269B && ip >= 5) {
            uint32_t a = LIN(cs, ip);
            if (mem[a - 5] == 0x9A || (mem[a - 4] == 0xFF && (mem[a - 3] & 0x38) == 0x18) || (mem[a - 3] == 0xFF && (mem[a - 2] & 0x38) == 0x18)) {
                LOG(" %04X:%04X", (uint16_t)(cs - LOADSEG), ip); n++; o += 2;
            }
        }
    }
    LOG("\n");
}

void rt_exit(int code) {
    rt_backtrace();
    LOG("program exit, code %d\n", code);
    LOG("stats: irq0 %u irq1 %u; ints:", st_hwint[0], st_hwint[1]);
    for (int i = 0; i < 256; i++) if (st_int[i]) LOG(" %02X:%u", i, st_int[i]);
    LOG("\nhot functions:");
    for (int r = 0; r < 12; r++) { int b = -1; for (int j = 0; j < NSAMP; j++) if (samp_n[j] && (b < 0 || samp_n[j] > samp_n[b])) b = j; if (b < 0) break; LOG(" %04X:%04X=%u", samp_fn[b] >> 16, samp_fn[b] & 0xFFFF, samp_n[b]); samp_n[b] = 0; }
    LOG("; ports in:");
    for (int i = 0; i < 0x400; i++) if (st_in[i]) LOG(" %03X:%u", i, st_in[i]);
    LOG("\n");
    snd_close();
    host_shutdown();
    exit(code);
}
