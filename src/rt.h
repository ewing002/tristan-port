/* Runtime for the recompiled Tristan code (TRIST256.EXE).
 * The recompiled functions operate on the x86 register file below and on the game's
 * original 1 MB memory image; DOS, BIOS, EMS, video, sound and timing are native code. */
#ifndef RT_H
#define RT_H
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include <math.h>

#define LOADSEG 0x0810u          /* segment the program image is loaded at (PSP = LOADSEG-0x10) */
#define MEM_SIZE 0x110000
#define NATIVE_SEG 0xF000u       /* interrupt vectors of native services point to F000:n */

extern uint8_t mem[MEM_SIZE];

/* ------------------------------------------------------------ memory
 * The 1 MB address space is mapped in 16 KB pages.  Conventional memory maps to mem[];
 * the video window (A000h) maps to the SVGA frame buffer bank, the EMS page frame to the
 * mapped EMS pages.  A NULL page goes through vga_mem_read/write (planar VGA modes). */
extern uint8_t *page_map[64];
extern uint8_t page_dirty[64];
uint8_t vga_mem_read(uint32_t a);
void vga_mem_write(uint32_t a, uint8_t v);
static inline uint32_t LIN(uint16_t s, uint16_t o) { return (((uint32_t)s << 4) + o) & 0xFFFFF; }
static inline uint8_t RD8(uint16_t s, uint16_t o) {
    uint32_t a = LIN(s, o);
    uint8_t *p = page_map[a >> 14];
    if (p) return p[a & 0x3FFF];
    return vga_mem_read(a);
}
static inline void WR8(uint16_t s, uint16_t o, uint8_t v) {
    uint32_t a = LIN(s, o);
    uint8_t *p = page_map[a >> 14];
    if (p) { p[a & 0x3FFF] = v; page_dirty[a >> 14] = 1; return; }
    vga_mem_write(a, v);
}
static inline uint16_t RD16(uint16_t s, uint16_t o) {
    uint32_t a = LIN(s, o);
    if ((a & 0x3FFF) != 0x3FFF && o != 0xFFFF) { uint8_t *p = page_map[a >> 14]; if (p) { p += a & 0x3FFF; return p[0] | (p[1] << 8); } }
    return RD8(s, o) | (RD8(s, (uint16_t)(o + 1)) << 8);
}
static inline void WR16(uint16_t s, uint16_t o, uint16_t v) {
    uint32_t a = LIN(s, o);
    if ((a & 0x3FFF) != 0x3FFF && o != 0xFFFF) { uint8_t *p = page_map[a >> 14]; if (p) { p += a & 0x3FFF; p[0] = (uint8_t)v; p[1] = v >> 8; page_dirty[a >> 14] = 1; return; } }
    WR8(s, o, (uint8_t)v); WR8(s, (uint16_t)(o + 1), v >> 8);
}
static inline uint32_t RD32(uint16_t s, uint16_t o) { return RD16(s, o) | ((uint32_t)RD16(s, (uint16_t)(o + 2)) << 16); }
static inline void WR32(uint16_t s, uint16_t o, uint32_t v) { WR16(s, o, (uint16_t)v); WR16(s, (uint16_t)(o + 2), v >> 16); }

/* ------------------------------------------------------------ registers */
typedef union { uint32_t e; uint16_t x; struct { uint8_t l, h; } b; } Reg32;
extern Reg32 r_ax, r_bx, r_cx, r_dx;
extern uint16_t SI, DI, BP, SP, CS, DS, ES, SS, FS, GS;
extern uint8_t CF, ZF, SF, OF, AF, DF, IFLAG, PFV;
extern uint16_t RET_IP, RET_CS;
extern const uint8_t parity_tab[256];
#define EAX r_ax.e
#define EBX r_bx.e
#define ECX r_cx.e
#define EDX r_dx.e
#define AX r_ax.x
#define BX r_bx.x
#define CX r_cx.x
#define DX r_dx.x
#define AL r_ax.b.l
#define AH r_ax.b.h
#define BL r_bx.b.l
#define BH r_bx.b.h
#define CL r_cx.b.l
#define CH r_cx.b.h
#define DL r_dx.b.l
#define DH r_dx.b.h
#define PFLAG parity_tab[PFV]

static inline void PUSH(uint16_t v) { SP -= 2; WR16(SS, SP, v); }
static inline uint16_t POP(void) { uint16_t v = RD16(SS, SP); SP += 2; return v; }
static inline void PUSH32(uint32_t v) { SP -= 4; WR32(SS, SP, v); }
static inline uint32_t POP32(void) { uint32_t v = RD32(SS, SP); SP += 4; return v; }
static inline void PUSHA(void) { uint16_t sp = SP; PUSH(AX); PUSH(CX); PUSH(DX); PUSH(BX); PUSH(sp); PUSH(BP); PUSH(SI); PUSH(DI); }
static inline void POPA(void) { DI = POP(); SI = POP(); BP = POP(); POP(); BX = POP(); DX = POP(); CX = POP(); AX = POP(); }

static inline uint16_t get_flags(void) {
    return 0x7002 | CF | (PFLAG << 2) | (AF << 4) | (ZF << 6) | (SF << 7) | (IFLAG << 9) | (DF << 10) | (OF << 11);
}
static inline void set_flags(uint16_t f) {
    CF = f & 1; PFV = (f & 4) ? 0 : 1; AF = (f >> 4) & 1; ZF = (f >> 6) & 1; SF = (f >> 7) & 1;
    IFLAG = (f >> 9) & 1; DF = (f >> 10) & 1; OF = (f >> 11) & 1;
}

/* ------------------------------------------------------------ ALU */
#define SZP8(r) do { ZF = (uint8_t)(r) == 0; SF = ((r) >> 7) & 1; PFV = (uint8_t)(r); } while (0)
#define SZP16(r) do { ZF = (uint16_t)(r) == 0; SF = ((r) >> 15) & 1; PFV = (uint8_t)(r); } while (0)
#define SZP32(r) do { ZF = (uint32_t)(r) == 0; SF = ((r) >> 31) & 1; PFV = (uint8_t)(r); } while (0)

#define DEF_ALU(B, T, ST, SB) \
static inline T op_add##B(T a, T b) { T r = a + b; CF = r < a; OF = (((a ^ r) & (b ^ r)) >> (B - 1)) & 1; AF = ((a ^ b ^ r) >> 4) & 1; SZP##B(r); return r; } \
static inline T op_adc##B(T a, T b) { T c = CF; T r = a + b + c; CF = c ? r <= a : r < a; OF = (((a ^ r) & (b ^ r)) >> (B - 1)) & 1; AF = ((a ^ b ^ r) >> 4) & 1; SZP##B(r); return r; } \
static inline T op_sub##B(T a, T b) { T r = a - b; CF = a < b; OF = (((a ^ b) & (a ^ r)) >> (B - 1)) & 1; AF = ((a ^ b ^ r) >> 4) & 1; SZP##B(r); return r; } \
static inline T op_sbb##B(T a, T b) { T c = CF; T r = a - b - c; CF = c ? a <= b : a < b; OF = (((a ^ b) & (a ^ r)) >> (B - 1)) & 1; AF = ((a ^ b ^ r) >> 4) & 1; SZP##B(r); return r; } \
static inline T op_and##B(T a, T b) { T r = a & b; CF = OF = AF = 0; SZP##B(r); return r; } \
static inline T op_or##B(T a, T b) { T r = a | b; CF = OF = AF = 0; SZP##B(r); return r; } \
static inline T op_xor##B(T a, T b) { T r = a ^ b; CF = OF = AF = 0; SZP##B(r); return r; } \
static inline T op_inc##B(T a) { T r = a + 1; OF = r == SB; AF = (r & 0xF) == 0; SZP##B(r); return r; } \
static inline T op_dec##B(T a) { T r = a - 1; OF = a == SB; AF = (a & 0xF) == 0; SZP##B(r); return r; } \
static inline T op_neg##B(T a) { T r = op_sub##B(0, a); CF = a != 0; return r; } \
static inline T op_shl##B(T v, uint8_t c) { c &= 31; if (!c) return v; T r = c >= B ? 0 : (T)((uint64_t)v << c); CF = c > B ? 0 : ((uint64_t)v >> (B - c)) & 1; OF = ((r >> (B - 1)) & 1) ^ CF; AF = 0; SZP##B(r); return r; } \
static inline T op_shr##B(T v, uint8_t c) { c &= 31; if (!c) return v; T r = c >= B ? 0 : v >> c; CF = c > B ? 0 : ((uint64_t)v >> (c - 1)) & 1; OF = (v >> (B - 1)) & 1; AF = 0; SZP##B(r); return r; } \
static inline T op_sar##B(T v, uint8_t c) { c &= 31; if (!c) return v; ST s = (ST)v; T r; if (c >= B) { r = s < 0 ? (T)~(T)0 : 0; CF = s < 0; } else { r = (T)(s >> c); CF = (s >> (c - 1)) & 1; } OF = 0; AF = 0; SZP##B(r); return r; } \
static inline T op_rol##B(T v, uint8_t c) { c &= 31; if (!c) return v; c %= B; T r = c ? (T)((v << c) | (v >> (B - c))) : v; CF = r & 1; OF = ((r >> (B - 1)) & 1) ^ CF; return r; } \
static inline T op_ror##B(T v, uint8_t c) { c &= 31; if (!c) return v; c %= B; T r = c ? (T)((v >> c) | (v << (B - c))) : v; CF = (r >> (B - 1)) & 1; OF = ((r >> (B - 1)) ^ (r >> (B - 2))) & 1; return r; } \
static inline T op_rcl##B(T v, uint8_t c) { c &= 31; c %= (B + 1); if (!c) return v; T r = v; for (int i = 0; i < c; i++) { uint8_t o = (r >> (B - 1)) & 1; r = (T)((r << 1) | CF); CF = o; } OF = ((r >> (B - 1)) & 1) ^ CF; return r; } \
static inline T op_rcr##B(T v, uint8_t c) { c &= 31; c %= (B + 1); if (!c) return v; T r = v; OF = ((r >> (B - 1)) & 1) ^ CF; for (int i = 0; i < c; i++) { uint8_t o = r & 1; r = (T)((r >> 1) | ((T)CF << (B - 1))); CF = o; } return r; }

DEF_ALU(8, uint8_t, int8_t, 0x80)
DEF_ALU(16, uint16_t, int16_t, 0x8000)
DEF_ALU(32, uint32_t, int32_t, 0x80000000u)

void rt_div_error(uint32_t at);
static inline void op_mul8(uint8_t v, uint32_t at) { (void)at; AX = (uint16_t)AL * v; CF = OF = AH != 0; SZP8(AL); }
static inline void op_mul16(uint16_t v, uint32_t at) { (void)at; uint32_t r = (uint32_t)AX * v; AX = (uint16_t)r; DX = r >> 16; CF = OF = DX != 0; SZP16(AX); }
static inline void op_mul32(uint32_t v, uint32_t at) { (void)at; uint64_t r = (uint64_t)EAX * v; EAX = (uint32_t)r; EDX = r >> 32; CF = OF = EDX != 0; SZP32(EAX); }
static inline void op_imul8(uint8_t v, uint32_t at) { (void)at; int16_t r = (int8_t)AL * (int8_t)v; AX = (uint16_t)r; CF = OF = r != (int8_t)r; SZP8(AL); }
static inline void op_imul16(uint16_t v, uint32_t at) { (void)at; int32_t r = (int16_t)AX * (int16_t)v; AX = (uint16_t)r; DX = (uint32_t)r >> 16; CF = OF = r != (int16_t)r; SZP16(AX); }
static inline void op_imul32(uint32_t v, uint32_t at) { (void)at; int64_t r = (int64_t)(int32_t)EAX * (int32_t)v; EAX = (uint32_t)r; EDX = (uint64_t)r >> 32; CF = OF = r != (int32_t)r; SZP32(EAX); }
static inline uint16_t op_imul3_16(uint16_t a, uint16_t b) { int32_t r = (int16_t)a * (int16_t)b; CF = OF = r != (int16_t)r; SZP16((uint16_t)r); return (uint16_t)r; }
static inline uint32_t op_imul3_32(uint32_t a, uint32_t b) { int64_t r = (int64_t)(int32_t)a * (int32_t)b; CF = OF = r != (int32_t)r; SZP32((uint32_t)r); return (uint32_t)r; }
static inline void op_div8(uint8_t v, uint32_t at) { if (!v || AX / v > 0xFF) { rt_div_error(at); return; } uint16_t n = AX; AL = n / v; AH = n % v; }
static inline void op_div16(uint16_t v, uint32_t at) { uint32_t n = ((uint32_t)DX << 16) | AX; if (!v || n / v > 0xFFFF) { rt_div_error(at); return; } AX = n / v; DX = n % v; }
static inline void op_div32(uint32_t v, uint32_t at) { uint64_t n = ((uint64_t)EDX << 32) | EAX; if (!v || n / v > 0xFFFFFFFFu) { rt_div_error(at); return; } EAX = (uint32_t)(n / v); EDX = (uint32_t)(n % v); }
static inline void op_idiv8(uint8_t v, uint32_t at) { int16_t n = (int16_t)AX; if (!v) { rt_div_error(at); return; } int16_t q = n / (int8_t)v; if (q != (int8_t)q) { rt_div_error(at); return; } AL = q; AH = n % (int8_t)v; }
static inline void op_idiv16(uint16_t v, uint32_t at) { int32_t n = (int32_t)(((uint32_t)DX << 16) | AX); if (!v) { rt_div_error(at); return; } int32_t q = n / (int16_t)v; if (q != (int16_t)q) { rt_div_error(at); return; } AX = q; DX = n % (int16_t)v; }
static inline void op_idiv32(uint32_t v, uint32_t at) { int64_t n = (int64_t)(((uint64_t)EDX << 32) | EAX); if (!v) { rt_div_error(at); return; } int64_t q = n / (int32_t)v; if (q != (int32_t)q) { rt_div_error(at); return; } EAX = (uint32_t)q; EDX = (uint32_t)(n % (int32_t)v); }
static inline void op_daa(void) {
    uint8_t al = AL, cf = CF;
    if ((al & 0xF) > 9 || AF) { AL += 6; AF = 1; } else AF = 0;
    if (al > 0x99 || cf) { AL += 0x60; CF = 1; } else CF = 0;
    SZP8(AL);
}
static inline void op_das(void) {
    uint8_t al = AL, cf = CF;
    if ((al & 0xF) > 9 || AF) { AL -= 6; AF = 1; } else AF = 0;
    if (al > 0x99 || cf) { AL -= 0x60; CF = 1; } else CF = 0;
    SZP8(AL);
}
static inline void op_aam(uint8_t b) { if (!b) { rt_div_error(0); return; } AH = AL / b; AL = AL % b; SZP8(AL); }
static inline void op_aad(uint8_t b) { AL = (uint8_t)(AL + AH * b); AH = 0; SZP8(AL); }

/* string instructions: rep = 0 none, 1 rep/repe, 2 repne */
void str_movs8(int rep, uint16_t seg);
void str_movs16(int rep, uint16_t seg);
void str_movs32(int rep, uint16_t seg);
void str_stos8(int rep, uint16_t seg);
void str_stos16(int rep, uint16_t seg);
void str_stos32(int rep, uint16_t seg);
void str_lods8(int rep, uint16_t seg);
void str_lods16(int rep, uint16_t seg);
void str_scas8(int rep, uint16_t seg);
void str_scas16(int rep, uint16_t seg);
void str_cmps8(int rep, uint16_t seg);
void str_cmps16(int rep, uint16_t seg);
void str_outs8(int rep, uint16_t seg);
void str_ins8(int rep, uint16_t seg);

/* ------------------------------------------------------------ x87 (double precision) */
extern double fpu_st[8];
extern int fpu_top;
extern uint16_t fpu_sw, fpu_cw;
#define ST(i) fpu_st[(fpu_top + (i)) & 7]
static inline void fpu_push(double v) { fpu_top = (fpu_top - 1) & 7; fpu_st[fpu_top] = v; }
static inline void fpu_pop(void) { fpu_top = (fpu_top + 1) & 7; }
static inline uint16_t fpu_status(void) { return (uint16_t)((fpu_sw & ~0x3800) | (fpu_top << 11)); }
void fpu_init(void);
void fpu_compare(double a, double b);
void fpu_xam(void);
void fpu_prem(void);
double fpu_round(double v);
int64_t fpu_to_int(double v, int bits);
double fpu_rd_f32(uint16_t s, uint16_t o);
double fpu_rd_f64(uint16_t s, uint16_t o);
double fpu_rd_f80(uint16_t s, uint16_t o);
double fpu_rd_i64(uint16_t s, uint16_t o);
void fpu_wr_f32(uint16_t s, uint16_t o, double v);
void fpu_wr_f64(uint16_t s, uint16_t o, double v);
void fpu_wr_f80(uint16_t s, uint16_t o, double v);
void fpu_wr_i64(uint16_t s, uint16_t o, double v);

/* ------------------------------------------------------------ control / timing */
extern uint64_t cyc, ev_next;
void rt_events(void);
#define CYC(n) (cyc += (n))
extern uint32_t rt_fn_cur;
#define FN_ENTER(x) (rt_fn_cur = (x))
#define POLL() do { if (cyc >= ev_next) rt_events(); } while (0)

typedef struct { uint16_t seg, off; void (*fn)(void); } rt_fn_entry;    /* seg is image-relative */
extern const rt_fn_entry rt_fn_table[];
void (*rt_lookup(uint16_t seg, uint16_t off))(void);                   /* seg is the run-time value */
void rt_calln(uint16_t cs, uint16_t target, uint32_t at);
void rt_jmpn(uint16_t cs, uint16_t target, uint32_t at);
void rt_callf(uint16_t seg, uint16_t off, uint32_t at);
void rt_jmpf(uint16_t seg, uint16_t off, uint32_t at);
void rt_int_vector(uint16_t seg, uint16_t off, uint32_t at);
void rt_badret(uint16_t expect, uint32_t at);
#define CHKRET(e, at) do { if (RET_IP != (e)) rt_badret((e), (at)); } while (0)
#define CHKRETF(e, cs, at) do { if (RET_IP != (e) || RET_CS != (cs)) rt_badret((e), (at)); } while (0)

#define SEG(x) ((uint16_t)((x) + LOADSEG))        /* segment constant of the program (relocated) */
#define CALL(fn, ret) do { PUSH(ret); fn(); CHKRET(ret, ret); } while (0)
#define CALLF(fn, ret, cs) do { PUSH(cs); PUSH(ret); fn(); CHKRETF(ret, cs, ret); } while (0)
#define RETN() do { RET_IP = POP(); return; } while (0)
#define RETN_POP(n) do { RET_IP = POP(); SP += (n); return; } while (0)
#define RETF() do { RET_IP = POP(); RET_CS = POP(); return; } while (0)
#define RETF_POP(n) do { RET_IP = POP(); RET_CS = POP(); SP += (n); return; } while (0)
void rt_int(uint8_t n, uint32_t at);
uint8_t rt_in(uint16_t port);
void rt_out(uint16_t port, uint8_t v);
void rt_hlt(void);
void rt_fail(uint32_t at, const char *msg);
void rt_call_interrupt(uint16_t seg, uint16_t off);   /* hardware interrupt into a recompiled handler */
extern void (*rt_fail_hook)(const char *msg);
extern bool rt_headless;
#define CYCLES_PER_SECOND 21025800.0        /* 300000 per 70.086 Hz frame */

void entry_point(void);                     /* the program's entry (recompiled) */

/* ------------------------------------------------------------ native subsystems */
void vga_init(void);
void vga_set_mode(int mode);
int vga_get_mode(void);
uint8_t vga_port_in(uint16_t p);
void vga_port_out(uint16_t p, uint8_t v);
void vga_set_dac(int i, uint8_t r, uint8_t g, uint8_t b);
void vga_get_dac(int i, uint8_t *r, uint8_t *g, uint8_t *b);
void vga_capture(void);
bool vga_render(uint32_t *rgba, int *w, int *h);
void vga_set_attr(int i, uint8_t v);
uint8_t vga_get_attr(int i);
void vga_int10_vesa(uint32_t at);
void vga_map_window(void);

void dos_init(const char *gamedir, const char *savedir);
void dos_int21(uint32_t at);
int dos_run(const char *exe, const char *tail);
FILE *dos_open_game_file(const char *name);

void ems_init(void);
void ems_int67(uint32_t at);
void xms_int2f(uint32_t at);
void xms_call(void);
#define XMS_SEG 0xF200u

void snd_init(void);
uint8_t snd_port_in(uint16_t port);
void snd_port_out(uint16_t port, uint8_t v);
void snd_frame(void);
void snd_close(void);

void host_init(int argc, char **argv);
void host_frame(void);
void host_shutdown(void);
void host_error(const char *msg);
void rt_exit(int code);
void rt_key(uint8_t sc);
void rt_mouse(int dx, int dy, int buttons);

void logmsg(const char *fmt, ...);
#define LOG(...) logmsg(__VA_ARGS__)
#endif
