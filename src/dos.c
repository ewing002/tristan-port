/* Native implementation of the DOS services the game uses (int 21h) and the program loader.
 *
 * The game folder holds TRIST256.EXE and the data files (RES.LIB, SOUNDS.LIB, ...).  Names are
 * looked up case-insensitively.  Files the game writes (high scores, TRISTAN.CFG) go to the save
 * folder (copy on first write), so the original game folder is never modified. */
#include "rt.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <dirent.h>
#include <sys/stat.h>
#include <setjmp.h>
#ifdef _WIN32
#include <direct.h>
#define mkdir_p(p) _mkdir(p)
#define strcasecmp _stricmp
#else
#include <strings.h>
#define mkdir_p(p) mkdir(p, 0755)
#endif

static char gamedir[1024], savedir[1024];
int bios_key_peek(void);
int bios_key_get(void);
void bios_key_flush(void);

typedef struct { FILE *f; char path[1200]; char name[64]; bool in_save; bool writable; bool device; } Handle;
#define NH 40
static Handle h[NH];

/* ------------------------------------------------------------ paths */
static bool find_ci(const char *dir, const char *name, char *out, size_t n) {
    DIR *d = opendir(dir);
    if (!d) return false;
    struct dirent *e;
    bool ok = false;
    while ((e = readdir(d))) {
        if (!strcasecmp(e->d_name, name)) { snprintf(out, n, "%s/%s", dir, e->d_name); ok = true; break; }
    }
    closedir(d);
    return ok;
}

static void guest_str(uint16_t seg, uint16_t off, char *out, size_t n) {
    size_t i = 0;
    while (i < n - 1) { char c = RD8(seg, (uint16_t)(off + i)); if (!c) break; out[i++] = c; }
    out[i] = 0;
    while (i > 0 && out[i - 1] == ' ') out[--i] = 0;
}

static const char *base_name(const char *p) {
    const char *b = p;
    for (; *p; p++) if (*p == '/' || *p == '\\' || *p == ':') b = p + 1;
    return b;
}

/* the game only uses plain file names: the save folder is checked first, then the game folder */
static FILE *open_game(const char *name, const char *mode, char *path, size_t n, bool *in_save) {
    char p[1200];
    const char *b = base_name(name);
    if (find_ci(savedir, b, p, sizeof p)) { if (in_save) *in_save = true; if (path) snprintf(path, n, "%s", p); return fopen(p, mode); }
    if (find_ci(gamedir, b, p, sizeof p)) { if (in_save) *in_save = false; if (path) snprintf(path, n, "%s", p); return fopen(p, "rb"); }
    return NULL;
}

FILE *dos_open_game_file(const char *name) { return open_game(name, "rb", NULL, 0, NULL); }

void dos_init(const char *gd, const char *sd) {
    snprintf(gamedir, sizeof gamedir, "%s", gd);
    snprintf(savedir, sizeof savedir, "%s", sd);
    mkdir_p(savedir);
    memset(h, 0, sizeof h);
    for (int i = 0; i < 5; i++) h[i].device = true;
}

static int alloc_handle(void) { for (int i = 5; i < NH; i++) if (!h[i].f && !h[i].device) return i; return -1; }

static void ok(void) { CF = 0; }
static void err(uint16_t code) { CF = 1; AX = code; }

/* copy-on-write: the first write to a file from the game folder copies it to the save folder */
static bool make_writable(Handle *x) {
    if (x->in_save) return true;
    char np[1200]; snprintf(np, sizeof np, "%s/%s", savedir, x->name);
    long pos = ftell(x->f);
    FILE *o = fopen(np, "wb");
    if (!o) return false;
    fseek(x->f, 0, SEEK_SET);
    char buf[4096]; size_t n;
    while ((n = fread(buf, 1, sizeof buf, x->f)) > 0) fwrite(buf, 1, n, o);
    fclose(o); fclose(x->f);
    x->f = fopen(np, "r+b");
    snprintf(x->path, sizeof x->path, "%s", np);
    x->in_save = true;
    if (!x->f) return false;
    fseek(x->f, pos, SEEK_SET);
    return true;
}

/* ------------------------------------------------------------ memory blocks */
typedef struct { uint16_t seg, size; bool used; } Block;
static Block blk[128]; static int nblk;

static void mem_init(void) {
    nblk = 0;
    blk[nblk++] = (Block){ LOADSEG - 0x10, 0x9FFF - (LOADSEG - 0x10), true };   /* the program's own block */
}
static void mem_merge(void) {
    for (int i = 0; i + 1 < nblk; i++)
        if (!blk[i].used && !blk[i + 1].used) {
            blk[i].size += blk[i + 1].size + 1;
            memmove(&blk[i + 1], &blk[i + 2], (nblk - i - 2) * sizeof(Block)); nblk--; i--;
        }
}
static void mem_split(int i, uint16_t size) {
    if (blk[i].size <= size + 1 || nblk >= 127) return;
    memmove(&blk[i + 2], &blk[i + 1], (nblk - i - 1) * sizeof(Block)); nblk++;
    blk[i + 1] = (Block){ blk[i].seg + size + 1, blk[i].size - size - 1, false };
    blk[i].size = size;
}
static int mem_find(uint16_t seg) { for (int i = 0; i < nblk; i++) if (blk[i].seg == seg) return i; return -1; }

/* DOS memory control blocks: the C library walks the chain (int 21h/52h) to find its PSP.
 * Chain: environment block (0700h), then every block of the list above; last one is 'Z'. */
#define LOL_SEG 0x0060u
static void write_mcb(uint16_t mseg, char type, uint16_t owner, uint16_t size) {
    uint8_t *m = mem + mseg * 16;
    m[0] = (uint8_t)type; m[1] = (uint8_t)owner; m[2] = owner >> 8; m[3] = (uint8_t)size; m[4] = size >> 8;
}
static void mcb_sync(void) {
    uint16_t psp = LOADSEG - 0x10;
    write_mcb(0x06FF, 'M', psp, 0x00FF);
    for (int i = 0; i < nblk; i++)
        write_mcb(blk[i].seg - 1, i + 1 == nblk ? 'Z' : 'M', blk[i].used ? psp : 0, (uint16_t)(blk[i].size - (i + 1 < nblk ? 1 : 0)));
    mem[LOL_SEG * 16 + 0x0E] = 0xFF; mem[LOL_SEG * 16 + 0x0F] = 0x06;
}

/* ------------------------------------------------------------ the program */
static jmp_buf exit_jb;
static int exit_code;
static bool running;
uint16_t dos_env_seg;

int dos_run(const char *exe, const char *tail) {
    char p[1200];
    FILE *f = NULL;
    if (find_ci(gamedir, exe, p, sizeof p)) f = fopen(p, "rb");
    if (!f) { LOG("dos: %s not found in %s\n", exe, gamedir); return -1; }
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    uint8_t *buf = malloc(n);
    if (!buf || fread(buf, 1, n, f) != (size_t)n) { fclose(f); free(buf); return -1; }
    fclose(f);
    if (n < 28 || buf[0] != 'M' || buf[1] != 'Z') { free(buf); return -1; }
    uint16_t cblp = buf[2] | (buf[3] << 8), cp = buf[4] | (buf[5] << 8), crlc = buf[6] | (buf[7] << 8);
    uint16_t hdr = (buf[8] | (buf[9] << 8)) * 16, ss = buf[14] | (buf[15] << 8), sp = buf[16] | (buf[17] << 8);
    uint16_t ip = buf[20] | (buf[21] << 8), cs = buf[22] | (buf[23] << 8), lfarlc = buf[24] | (buf[25] << 8);
    long size = (long)(cp - 1) * 512 + (cblp ? cblp : 512);
    if (size > n) size = n;
    uint16_t psp = LOADSEG - 0x10;
    memset(mem + 0x600, 0, 0xA0000 - 0x600);
    memcpy(mem + LOADSEG * 16, buf + hdr, size - hdr);
    for (int i = 0; i < crlc; i++) {
        uint16_t o = buf[lfarlc + i * 4] | (buf[lfarlc + i * 4 + 1] << 8), s = buf[lfarlc + i * 4 + 2] | (buf[lfarlc + i * 4 + 3] << 8);
        uint8_t *q = mem + LOADSEG * 16 + s * 16 + o;
        uint16_t v = (uint16_t)((q[0] | (q[1] << 8)) + LOADSEG); q[0] = (uint8_t)v; q[1] = v >> 8;
    }
    free(buf);
    /* environment block: COMSPEC, BLASTER, then the program path */
    dos_env_seg = 0x0700;
    {
        uint8_t *e = mem + dos_env_seg * 16; size_t k = 0;
        const char *vars[] = { "COMSPEC=C:\\COMMAND.COM", "PATH=C:\\", "BLASTER=A220 I7 D1 T3", NULL };
        for (int i = 0; vars[i]; i++) { strcpy((char *)e + k, vars[i]); k += strlen(vars[i]) + 1; }
        e[k++] = 0; e[k++] = 1; e[k++] = 0;
        snprintf((char *)e + k, 64, "C:\\TRISTAN\\%s", exe);
    }
    uint8_t *ps = mem + psp * 16;
    ps[0] = 0xCD; ps[1] = 0x20; ps[2] = 0xFF; ps[3] = 0x9F;           /* top of memory: 9FFFh */
    ps[0x2C] = (uint8_t)dos_env_seg; ps[0x2D] = dos_env_seg >> 8;
    size_t tl = strlen(tail);
    ps[0x80] = (uint8_t)tl;
    memcpy(ps + 0x81, tail, tl); ps[0x81 + tl] = 0x0D;
    for (int i = 0; i < 20; i++) ps[0x18 + i] = i < 5 ? i : 0xFF;
    ps[0x32] = 20; ps[0x34] = 0x18; ps[0x36] = (uint8_t)psp; ps[0x37] = psp >> 8;
    CS = LOADSEG + cs; SS = LOADSEG + ss; SP = sp; DS = ES = psp;
    EAX = EBX = ECX = EDX = 0; SI = DI = BP = 0; IFLAG = 1; DF = 0;
    mem_init();
    for (int i = 5; i < NH; i++) if (h[i].f) { fclose(h[i].f); h[i].f = NULL; }
    LOG("dos: running %s \"%s\" (entry %04X:%04X)\n", exe, tail, cs, ip);
    running = true;
    if (!setjmp(exit_jb)) {
        entry_point();
        exit_code = 0;
    }
    running = false;
    LOG("dos: %s finished, exit code %d\n", exe, exit_code);
    return exit_code;
}

/* ------------------------------------------------------------ int 21h */
static uint16_t dta_seg, dta_off;
static uint8_t verify, ctrlbreak;

void dos_int21(uint32_t at) {
    char name[256];
    if (!nblk) mem_init();
    switch (AH) {
    case 0x02: putc(DL, stdout); break;
    case 0x06:
        if (DL == 0xFF) { int c = bios_key_peek(); if (c < 0) { ZF = 1; AL = 0; } else { ZF = 0; AL = (uint8_t)bios_key_get(); } }
        else putc(DL, stdout);
        break;
    case 0x01: case 0x07: case 0x08: AL = (uint8_t)bios_key_get(); break;
    case 0x0C: bios_key_flush(); if (AL == 1 || AL == 6 || AL == 7 || AL == 8) { uint8_t f = AL; AH = f; dos_int21(at); } break;
    case 0x09: { uint16_t o = DX; char c; int k = 0; while ((c = RD8(DS, o++)) != '$' && k++ < 4000) putc(c, stdout); fflush(stdout); break; }
    case 0x0B: AL = bios_key_peek() >= 0 ? 0xFF : 0; break;
    case 0x0E: AL = 26; break;
    case 0x19: AL = 2; break;
    case 0x1A: dta_seg = DS; dta_off = DX; break;
    case 0x2F: ES = dta_seg; BX = dta_off; break;
    case 0x25:
        WR16(0, AL * 4, DX); WR16(0, AL * 4 + 2, DS);
        LOG("dos: int %02Xh -> %04X:%04X (from %08X)\n", AL, (uint16_t)(DS - LOADSEG), DX, at);
        if (DS < NATIVE_SEG && !rt_lookup(DS, DX)) { LOG("  handler bytes:"); for (int i = 0; i < 48; i++) LOG(" %02X", RD8(DS, (uint16_t)(DX + i))); LOG("\n"); }
        break;
    case 0x35: BX = RD16(0, AL * 4); ES = RD16(0, AL * 4 + 2); break;
    case 0x2A: { CX = 1993; DH = 1; DL = 1; AL = 5; break; }
    case 0x2C: { uint32_t t = (uint32_t)(cyc / (CYCLES_PER_SECOND / 100)); CH = (t / 360000) % 24; CL = (t / 6000) % 60; DH = (t / 100) % 60; DL = t % 100; break; }
    case 0x30: AX = 0x0005; BX = 0; CX = 0; break;
    case 0x33: if (AL == 0) DL = ctrlbreak; else if (AL == 1) ctrlbreak = DL; else DL = 0; break;
    case 0x54: AL = verify; break;
    case 0x2E: verify = AL; break;
    case 0x36: AX = 64; BX = 0x4000; CX = 512; DX = 0x8000; break;     /* free disk space: plenty */
    case 0x3B: ok(); break;
    case 0x47: WR8(DS, SI, 0); ok(); break;
    case 0x0D: break;
    case 0x3C: case 0x3D: case 0x5B: {
        guest_str(DS, DX, name, sizeof name);
        const char *b = base_name(name);
        int i = alloc_handle();
        if (i < 0) { err(4); break; }
        char p[1200] = "";
        snprintf(h[i].name, sizeof h[i].name, "%s", b);
        if (!strcasecmp(b, "EMMXXXX0") || !strcasecmp(b, "NUL") || !strcasecmp(b, "CON")) {
            if (AH != 0x3D) { err(5); break; }
            h[i].device = true; AX = i; ok();
            LOG("dos: open device %s -> handle %d\n", b, i);
            break;
        }
        if (AH != 0x3D) {
            snprintf(p, sizeof p, "%s/%s", savedir, h[i].name);
            if (AH == 0x5B) { FILE *t = fopen(p, "rb"); if (t) { fclose(t); err(0x50); break; } }
            h[i].f = fopen(p, "w+b"); h[i].in_save = true; h[i].writable = true;
        } else {
            h[i].writable = (AL & 3) != 0;
            bool s = false;
            h[i].f = open_game(b, h[i].writable ? "r+b" : "rb", p, sizeof p, &s);
            h[i].in_save = s;
        }
        if (!h[i].f) { LOG("dos: open %s failed\n", name); err(2); break; }
        snprintf(h[i].path, sizeof h[i].path, "%s", p);
        LOG("dos: %s %s -> handle %d\n", AH == 0x3D ? "open" : "create", name, i);
        AX = i; ok(); break; }
    case 0x3E:
        if (BX >= NH) { err(6); break; }
        if (h[BX].f) { fclose(h[BX].f); h[BX].f = NULL; ok(); }
        else if (h[BX].device) { if (BX >= 5) h[BX].device = false; ok(); }
        else err(6);
        break;
    case 0x3F: {
        if (BX == 0) { AX = 0; ok(); break; }
        if (BX >= NH || !h[BX].f) { err(6); break; }
        uint32_t n = 0;
        uint8_t buf[4096];
        while (n < CX) {
            size_t want = (size_t)(CX - n) < sizeof buf ? (size_t)(CX - n) : sizeof buf;
            size_t got = fread(buf, 1, want, h[BX].f);
            for (size_t k = 0; k < got; k++) WR8(DS, (uint16_t)(DX + n + k), buf[k]);
            n += (uint32_t)got;
            if (got < want) break;
        }
        AX = (uint16_t)n; ok(); break; }
    case 0x40: {
        if (BX == 1 || BX == 2) { for (uint16_t k = 0; k < CX; k++) putc(RD8(DS, (uint16_t)(DX + k)), stdout); fflush(stdout); AX = CX; ok(); break; }
        if (BX < NH && h[BX].device) { AX = CX; ok(); break; }
        if (BX >= NH || !h[BX].f) { err(6); break; }
        if (!make_writable(&h[BX])) { err(5); break; }
        if (CX == 0) {                              /* truncate at the current position */
            long pos = ftell(h[BX].f);
            fflush(h[BX].f);
            FILE *o = fopen(h[BX].path, "rb"); char *tmp = malloc(pos + 1);
            if (o && tmp) { size_t got = fread(tmp, 1, pos, o); fclose(o); o = NULL; fclose(h[BX].f); FILE *w = fopen(h[BX].path, "wb"); if (w) { fwrite(tmp, 1, got, w); fclose(w); } h[BX].f = fopen(h[BX].path, "r+b"); if (h[BX].f) fseek(h[BX].f, pos, SEEK_SET); }
            if (o) fclose(o);
            free(tmp);
            AX = 0; ok(); break;
        }
        for (uint16_t k = 0; k < CX; k++) fputc(RD8(DS, (uint16_t)(DX + k)), h[BX].f);
        fflush(h[BX].f);
        AX = CX; ok(); break; }
    case 0x41: {
        guest_str(DS, DX, name, sizeof name);
        char p[1200];
        if (find_ci(savedir, base_name(name), p, sizeof p)) { remove(p); ok(); } else err(2);
        break; }
    case 0x42: {
        if (BX >= NH || !h[BX].f) { err(6); break; }
        long off = (long)(int32_t)(((uint32_t)CX << 16) | DX);
        fseek(h[BX].f, off, AL == 0 ? SEEK_SET : AL == 1 ? SEEK_CUR : SEEK_END);
        long p = ftell(h[BX].f);
        AX = (uint16_t)p; DX = (uint16_t)(p >> 16); ok(); break; }
    case 0x43:
        guest_str(DS, DX, name, sizeof name);
        if (AL == 0) { FILE *t = open_game(name, "rb", NULL, 0, NULL); if (t) { fclose(t); CX = 0x20; ok(); } else err(2); }
        else ok();
        break;
    case 0x44:
        if (AL == 0) {
            if (BX < NH && h[BX].device) { DX = BX < 3 ? 0x80D3 : 0x80C0; ok(); }
            else if (BX < NH && h[BX].f) { DX = 0x0002; ok(); }
            else err(6);
        } else if (AL == 7 || AL == 6) { AL = 0xFF; ok(); }
        else if (AL == 1) ok();
        else if (AL == 8) { AX = 1; ok(); }
        else err(1);
        break;
    case 0x45: case 0x46: err(4); break;
    case 0x48: {
        int best = -1;
        uint16_t largest = 0;
        for (int i = 0; i < nblk; i++) if (!blk[i].used) {
            if (blk[i].size >= BX && best < 0) best = i;
            if (blk[i].size > largest) largest = blk[i].size;
        }
        if (best < 0) { LOG("dos: alloc %04X paragraphs failed (largest %04X)\n", BX, largest); err(8); BX = largest; break; }
        mem_split(best, BX); blk[best].used = true;
        AX = blk[best].seg; ok();
        LOG("dos: alloc %04X paragraphs -> %04X\n", BX, AX);
        break; }
    case 0x49: { int i = mem_find(ES); if (i < 0) { err(9); break; } blk[i].used = false; mem_merge(); ok(); break; }
    case 0x4A: {
        int i = mem_find(ES);
        if (i < 0) { err(9); break; }
        uint16_t want = BX;
        if (want <= blk[i].size) {
            mem_split(i, want); mem_merge(); ok();
        } else {
            uint16_t avail = blk[i].size + ((i + 1 < nblk && !blk[i + 1].used) ? blk[i + 1].size + 1 : 0);
            if (avail >= want) { blk[i].size = avail; if (i + 1 < nblk && !blk[i + 1].used) { memmove(&blk[i + 1], &blk[i + 2], (nblk - i - 2) * sizeof(Block)); nblk--; } mem_split(i, want); ok(); }
            else { BX = avail; err(8); }
        }
        LOG("dos: resize %04X to %04X paragraphs -> %s\n", ES, want, CF ? "failed" : "ok");
        break; }
    case 0x4C:
        exit_code = AL;
        if (running) longjmp(exit_jb, 1);
        rt_exit(AL); break;
    case 0x4D: AX = 0; break;
    case 0x62: case 0x51: BX = LOADSEG - 0x10; break;
    case 0x52: mcb_sync(); ES = LOL_SEG; BX = 0x10; break;
    case 0x58: if (AL == 0) { AX = 0; ok(); } else ok(); break;
    default:
        LOG("dos: unhandled int 21h AX=%04X at %08X\n", AX, at);
        err(1);
    }
}
