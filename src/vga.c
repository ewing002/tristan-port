/* Video: VGA (text, mode 13h, planar 16-colour) and VESA SVGA 256-colour modes.
 *
 * VRAM is 1 MB.  In packed modes (13h and the VESA modes) the CPU window at A000h is mapped
 * straight into vram (bank * 64 KB) through page_map, so the game's pixel writes are plain
 * memory stores.  Planar modes go through vga_mem_read/write (latches, write modes 0-3).
 * In planar modes vram holds the four planes interleaved: byte (offset*4 + plane). */
#include "rt.h"
#include <string.h>

#define VRAM_SIZE 0x100000
static uint8_t vram[VRAM_SIZE];
static uint8_t latch[4];
static uint8_t seq[8], gc[16], crtc[32], attr[32], misc = 0x63;
static uint8_t seq_i, gc_i, crtc_i, attr_i; static bool attr_flip;
static uint8_t dac[256][3];
static uint8_t dac_wi, dac_ri, dac_c, dac_rc, pel_mask = 0xFF;
static int mode = 3;
static int width = 80, height = 25;      /* pixels (graphics) or characters (text) */
static bool svga, packed, planar, text;
static int bank;                          /* VESA window A position in 64 KB units */
static uint32_t pitch = 640;             /* bytes per scan line (packed) */
static uint32_t disp_start;              /* VESA display start (bytes) */

static uint8_t frame[1024 * 768];
static uint32_t frame_pal[256];
static int frame_w = 320, frame_h = 200;
static bool frame_ok;

void vga_set_dac(int i, uint8_t r, uint8_t g, uint8_t b) { dac[i][0] = r & 63; dac[i][1] = g & 63; dac[i][2] = b & 63; }
void vga_get_dac(int i, uint8_t *r, uint8_t *g, uint8_t *b) { *r = dac[i][0]; *g = dac[i][1]; *b = dac[i][2]; }
int vga_get_mode(void) { return mode; }
void vga_set_attr(int i, uint8_t v) { attr[i & 31] = v; }
uint8_t vga_get_attr(int i) { return attr[i & 31]; }

static void default_palette(void) {
    static const uint8_t ega[16][3] = {
        {0,0,0},{0,0,42},{0,42,0},{0,42,42},{42,0,0},{42,0,42},{42,21,0},{42,42,42},
        {21,21,21},{21,21,63},{21,63,21},{21,63,63},{63,21,21},{63,21,63},{63,63,21},{63,63,63} };
    for (int i = 0; i < 16; i++) vga_set_dac(i, ega[i][0], ega[i][1], ega[i][2]);
    for (int i = 16; i < 32; i++) { int v = (i - 16) * 63 / 15; vga_set_dac(i, v, v, v); }
    for (int i = 32; i < 256; i++) vga_set_dac(i, (i * 7) & 63, (i * 3) & 63, (i * 5) & 63);
    for (int i = 0; i < 16; i++) attr[i] = (uint8_t)(i < 8 ? i : i + 0x30);
    attr[6] = 0x14;
}

/* point the A000h window at vram (packed modes) or at the planar handlers */
void vga_map_window(void) {
    bool chain4 = (seq[4] & 8) != 0;
    for (int k = 0; k < 4; k++) {
        int pg = (0xA0000 >> 14) + k;
        if (svga) page_map[pg] = vram + (((uint32_t)bank << 16) & (VRAM_SIZE - 1)) + k * 0x4000;
        else if (packed && chain4) page_map[pg] = vram + k * 0x4000;
        else page_map[pg] = NULL;
    }
    for (int k = 4; k < 8; k++) page_map[(0xA0000 >> 14) + k] = text ? NULL : mem + 0xB0000 + (k - 4) * 0x4000;
}

static void set_geometry(int m) {
    svga = packed = planar = text = false;
    pitch = 640; disp_start = 0; bank = 0;
    memset(crtc, 0, sizeof crtc);
    seq[2] = 0x0F; seq[4] = 0x06; gc[5] = 0; gc[6] = 0x05; gc[8] = 0xFF; gc[7] = 0x0F; gc[1] = 0; gc[3] = 0;
    switch (m) {
    case 0x13: packed = true; width = 320; height = 200; pitch = 320; seq[4] = 0x0E; gc[5] = 0x40; crtc[0x13] = 40; break;
    case 0x0D: planar = true; width = 320; height = 200; crtc[0x13] = 20; break;
    case 0x0E: planar = true; width = 640; height = 200; crtc[0x13] = 40; break;
    case 0x10: planar = true; width = 640; height = 350; crtc[0x13] = 40; break;
    case 0x12: planar = true; width = 640; height = 480; crtc[0x13] = 40; break;
    case 0x100: svga = packed = true; width = 640; height = 400; pitch = 640; break;
    case 0x101: svga = packed = true; width = 640; height = 480; pitch = 640; break;
    case 0x103: svga = packed = true; width = 800; height = 600; pitch = 800; break;
    default: text = true; width = 80; height = 25; break;
    }
}

void vga_set_mode(int m) {
    if (m < 0x100) m &= 0x7F;
    LOG("vga: mode %Xh\n", m);
    mode = m;
    set_geometry(m);
    memset(vram, 0, sizeof vram);
    if (m == 3 || m < 4) { memset(mem + 0xB8000, 0, 0x8000); for (int i = 0; i < 80 * 25; i++) mem[0xB8000 + i * 2 + 1] = 7; }
    default_palette();
    vga_map_window();
    mem[0x449] = m < 0x100 ? (uint8_t)m : 0x62;
}

void vga_init(void) { vga_set_mode(3); }

/* ------------------------------------------------------------ planar memory */
static uint8_t rotate(uint8_t v) { int r = gc[3] & 7; return (uint8_t)((v >> r) | (v << (8 - r))); }
static uint8_t alu(uint8_t v, uint8_t l) {
    switch ((gc[3] >> 3) & 3) { case 1: return v & l; case 2: return v | l; case 3: return v ^ l; }
    return v;
}

uint8_t vga_mem_read(uint32_t a) {
    if (a >= 0xB0000) return mem[a];
    uint32_t off = a - 0xA0000;
    if (packed) return vram[off];
    for (int p = 0; p < 4; p++) latch[p] = vram[(off * 4 + p) & (VRAM_SIZE - 1)];
    if (gc[5] & 8) {                         /* read mode 1: colour compare */
        uint8_t r = 0;
        for (int b = 0; b < 8; b++) {
            bool m = true;
            for (int p = 0; p < 4; p++) if (gc[7] & (1 << p)) { if (((latch[p] >> b) & 1) != ((gc[2] >> p) & 1)) m = false; }
            if (m) r |= 1 << b;
        }
        return r;
    }
    return latch[gc[4] & 3];
}

void vga_mem_write(uint32_t a, uint8_t v) {
    if (a >= 0xB0000) { mem[a] = v; return; }
    uint32_t off = a - 0xA0000;
    if (packed) { vram[off] = v; return; }
    uint8_t mask = seq[2] & 0x0F;
    int wm = gc[5] & 3;
    for (int p = 0; p < 4; p++) {
        if (!(mask & (1 << p))) continue;
        uint8_t d, bm = gc[8];
        switch (wm) {
        case 0: {
            uint8_t r = rotate(v);
            d = (gc[1] & (1 << p)) ? ((gc[0] & (1 << p)) ? 0xFF : 0) : r;
            d = alu(d, latch[p]);
            break; }
        case 1: d = latch[p]; bm = 0xFF; break;
        case 2: d = (v & (1 << p)) ? 0xFF : 0; d = alu(d, latch[p]); break;
        default: { uint8_t r = rotate(v); bm &= r; d = (gc[0] & (1 << p)) ? 0xFF : 0; break; }
        }
        vram[(off * 4 + p) & (VRAM_SIZE - 1)] = (uint8_t)((d & bm) | (latch[p] & ~bm));
    }
}

/* ------------------------------------------------------------ ports */
uint8_t vga_port_in(uint16_t p) {
    switch (p) {
    case 0x3C0: return attr_i;
    case 0x3C1: return attr[attr_i & 31];
    case 0x3C4: return seq_i;
    case 0x3C5: return seq[seq_i & 7];
    case 0x3C6: return pel_mask;
    case 0x3C7: return 3;
    case 0x3C8: return dac_wi;
    case 0x3C9: { uint8_t v = dac[dac_ri][dac_rc]; if (++dac_rc == 3) { dac_rc = 0; dac_ri++; } return v; }
    case 0x3CC: return misc;
    case 0x3CE: return gc_i;
    case 0x3CF: return gc[gc_i & 15];
    case 0x3D4: case 0x3B4: return crtc_i;
    case 0x3D5: case 0x3B5: return crtc[crtc_i & 31];
    case 0x3BA: attr_flip = false; return 0;
    }
    return 0xFF;
}

void vga_port_out(uint16_t p, uint8_t v) {
    switch (p) {
    case 0x3C0:
        if (!attr_flip) attr_i = v; else attr[attr_i & 31] = v;
        attr_flip = !attr_flip; return;
    case 0x3C2: misc = v; return;
    case 0x3C4: seq_i = v; return;
    case 0x3C5: seq[seq_i & 7] = v; if ((seq_i & 7) == 4) vga_map_window(); return;
    case 0x3C6: pel_mask = v; return;
    case 0x3C7: dac_ri = v; dac_rc = 0; return;
    case 0x3C8: dac_wi = v; dac_c = 0; return;
    case 0x3C9: dac[dac_wi][dac_c] = v & 63; if (++dac_c == 3) { dac_c = 0; dac_wi++; } return;
    case 0x3CE: gc_i = v; return;
    case 0x3CF: gc[gc_i & 15] = v; return;
    case 0x3D4: case 0x3B4: crtc_i = v; return;
    case 0x3D5: case 0x3B5: crtc[crtc_i & 31] = v; return;
    }
}

/* ------------------------------------------------------------ VESA BIOS extension */
static void vesa_mode_info(int m, uint16_t s, uint16_t o) {
    for (int i = 0; i < 256; i++) WR8(s, (uint16_t)(o + i), 0);
    int w = 640, h = 480;
    if (m == 0x100) h = 400; else if (m == 0x103) { w = 800; h = 600; }
    WR16(s, o + 0x00, 0x009B);               /* supported, optional info, colour, graphics */
    WR8(s, o + 0x02, 0x07); WR8(s, o + 0x03, 0x00);
    WR16(s, o + 0x04, 64); WR16(s, o + 0x06, 64);
    WR16(s, o + 0x08, 0xA000); WR16(s, o + 0x0A, 0);
    WR16(s, o + 0x0C, 0x0000); WR16(s, o + 0x0E, 0xF300);   /* window function F300:0000 */
    WR16(s, o + 0x10, (uint16_t)w);
    WR16(s, o + 0x12, (uint16_t)w); WR16(s, o + 0x14, (uint16_t)h);
    WR8(s, o + 0x16, 8); WR8(s, o + 0x17, 16); WR8(s, o + 0x18, 1); WR8(s, o + 0x19, 8);
    WR8(s, o + 0x1A, 1); WR8(s, o + 0x1B, 4); WR8(s, o + 0x1C, 0);
    WR8(s, o + 0x1D, (uint8_t)(VRAM_SIZE / (w * h) - 1)); WR8(s, o + 0x1E, 1);
}

void vga_set_bank(int b) { bank = b; vga_map_window(); }

void vga_int10_vesa(uint32_t at) {
    switch (AL) {
    case 0x00: {
        uint16_t s = ES, o = DI;
        for (int i = 0; i < 256; i++) WR8(s, (uint16_t)(o + i), 0);
        WR8(s, o, 'V'); WR8(s, o + 1, 'E'); WR8(s, o + 2, 'S'); WR8(s, o + 3, 'A');
        WR16(s, o + 4, 0x0102);
        const char *oem = "Native SVGA";
        uint32_t ol = 0xF3100; memcpy(mem + ol, oem, strlen(oem) + 1);
        WR16(s, o + 6, 0x0100); WR16(s, o + 8, 0xF300);
        WR32(s, o + 10, 0);
        uint16_t list[] = { 0x100, 0x101, 0x103, 0xFFFF };
        for (int i = 0; i < 4; i++) { mem[0xF3200 + i * 2] = (uint8_t)list[i]; mem[0xF3201 + i * 2] = list[i] >> 8; }
        WR16(s, o + 14, 0x0200); WR16(s, o + 16, 0xF300);
        WR16(s, o + 18, VRAM_SIZE >> 16);
        AX = 0x004F; break; }
    case 0x01:
        if (CX == 0x100 || CX == 0x101 || CX == 0x103) { vesa_mode_info(CX, ES, DI); AX = 0x004F; }
        else AX = 0x014F;
        break;
    case 0x02: {
        int m = BX & 0x1FF;
        if (m == 0x100 || m == 0x101 || m == 0x103) {
            LOG("vga: VESA mode %Xh\n", m);
            mode = m; set_geometry(m);
            if (!(BX & 0x8000)) memset(vram, 0, sizeof vram);
            default_palette(); vga_map_window();
            mem[0x449] = 0x62;
            AX = 0x004F;
        } else if (m < 0x100) { vga_set_mode(m); AX = 0x004F; }
        else AX = 0x014F;
        break; }
    case 0x03: BX = (uint16_t)mode; AX = 0x004F; break;
    case 0x05:
        if (BH == 0) { if (BL == 0) vga_set_bank(DX); AX = 0x004F; }
        else { DX = (uint16_t)bank; AX = 0x004F; }
        break;
    case 0x06:
        if (BL == 0) { pitch = CX; }
        else if (BL == 2) { pitch = CX; }
        if (BL <= 2) { BX = (uint16_t)pitch; CX = (uint16_t)pitch; DX = (uint16_t)(VRAM_SIZE / pitch); }
        AX = 0x004F; break;
    case 0x07:
        if (BL == 0 || BL == 0x80) { disp_start = (uint32_t)DX * pitch + CX; AX = 0x004F; }
        else if (BL == 1) { CX = (uint16_t)(disp_start % pitch); DX = (uint16_t)(disp_start / pitch); BH = 0; AX = 0x004F; }
        else AX = 0x014F;
        break;
    default: LOG("vesa: AX=%04X at %08X\n", AX, at); AX = 0x014F;
    }
}

/* ------------------------------------------------------------ frame capture / render */
void vga_capture(void) {
    for (int i = 0; i < 256; i++) {
        uint8_t r = dac[i][0], g = dac[i][1], b = dac[i][2];
        frame_pal[i] = 0xFF000000u | ((uint32_t)(r << 2 | r >> 4) << 16) | ((uint32_t)(g << 2 | g >> 4) << 8) | (uint32_t)(b << 2 | b >> 4);
    }
    if (text) { frame_ok = false; return; }
    int w = width, h = height;
    if (w > 1024) w = 1024; if (h > 768) h = 768;
    uint32_t start = ((uint32_t)crtc[0x0C] << 8) | crtc[0x0D];
    if (svga) {
        uint32_t base = disp_start + start * 4;     /* CRTC start address counts in 4-byte units on SVGA */
        for (int y = 0; y < h; y++) {
            uint32_t row = base + (uint32_t)y * pitch;
            for (int x = 0; x < w; x++) frame[y * w + x] = vram[(row + x) & (VRAM_SIZE - 1)];
        }
    } else if (packed) {
        bool chain4 = (seq[4] & 8) != 0;
        uint32_t stride = crtc[0x13] ? crtc[0x13] * 8u : 320;
        for (int y = 0; y < h; y++)
            for (int x = 0; x < w; x++) {
                uint32_t a = chain4 ? (start * 4 + y * 320 + x) : ((start + y * stride / 4 + x / 4) * 4 + (x & 3));
                frame[y * w + x] = vram[a & (VRAM_SIZE - 1)];
            }
    } else {
        uint32_t stride = crtc[0x13] ? crtc[0x13] * 2u : (uint32_t)w / 8;
        for (int y = 0; y < h; y++)
            for (int x = 0; x < w; x++) {
                uint32_t o = start + y * stride + x / 8;
                int bit = 7 - (x & 7), c = 0;
                for (int p = 0; p < 4; p++) c |= ((vram[(o * 4 + p) & (VRAM_SIZE - 1)] >> bit) & 1) << p;
                frame[y * w + x] = attr[c & 15] & 0x3F;
            }
    }
    frame_w = w; frame_h = h; frame_ok = true;
}

bool vga_render(uint32_t *rgba, int *w, int *h) {
    if (!frame_ok) return false;
    *w = frame_w; *h = frame_h;
    for (int i = 0; i < frame_w * frame_h; i++) rgba[i] = frame_pal[frame[i] & pel_mask];
    return true;
}

/* text screen as a string (logging / tests) */
void vga_text_dump(char *out, size_t n) {
    size_t k = 0;
    for (int y = 0; y < 25 && k + 82 < n; y++) {
        for (int x = 0; x < 80; x++) { uint8_t c = mem[0xB8000 + (y * 80 + x) * 2]; out[k++] = c >= 32 && c < 127 ? (char)c : ' '; }
        while (k > 0 && out[k - 1] == ' ') k--;
        out[k++] = '\n';
    }
    out[k] = 0;
}
