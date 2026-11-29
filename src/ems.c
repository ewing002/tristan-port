/* Native expanded memory (int 67h, LIM EMS 4.0 subset) and an absent XMS driver.
 * The page frame is at E000h; mapping a logical page just points the 16 KB page of the
 * address space at the page's storage (no copying). */
#include "rt.h"
#include <stdlib.h>
#include <string.h>

#define EMS_PAGES 256                  /* 4 MB */
#define FRAME_SEG 0xE000u
#define PAGE 0x4000u
#define DEV_SEG 0xF100u                /* fake driver header: "EMMXXXX0" at DEV_SEG:000A */

static uint8_t *store;
static int owner[EMS_PAGES];           /* handle owning the page, 0 = free */
typedef struct { bool used; int npages; int page[EMS_PAGES]; char name[8]; } Handle;
static Handle hnd[32];
static int mapped[4] = { -1, -1, -1, -1 };
static uint8_t saved_ctx[4][4][2]; /* unused */

static void map_phys(int phys, int sp) {
    mapped[phys] = sp;
    page_map[(FRAME_SEG * 16 + phys * PAGE) >> 14] = sp >= 0 ? store + (size_t)sp * PAGE : mem + FRAME_SEG * 16 + phys * PAGE;
}

void ems_init(void) {
    if (!store) store = calloc(EMS_PAGES, PAGE);
    memset(owner, 0, sizeof owner);
    memset(hnd, 0, sizeof hnd);
    hnd[0].used = true;                /* the system handle */
    for (int i = 0; i < 4; i++) map_phys(i, -1);
    mem[0x67 * 4] = 0x67; mem[0x67 * 4 + 1] = 0; mem[0x67 * 4 + 2] = DEV_SEG & 0xFF; mem[0x67 * 4 + 3] = DEV_SEG >> 8;
    memcpy(mem + DEV_SEG * 16 + 10, "EMMXXXX0", 8);
    (void)saved_ctx;
}

static int free_pages(void) { int n = 0; for (int i = 0; i < EMS_PAGES; i++) if (!owner[i]) n++; return n; }

static bool alloc_pages(int h, int n) {
    if (n > free_pages()) return false;
    for (int i = 0; i < EMS_PAGES && hnd[h].npages < n; i++)
        if (!owner[i]) { owner[i] = h; hnd[h].page[hnd[h].npages++] = i; memset(store + (size_t)i * PAGE, 0, PAGE); }
    return true;
}

static uint16_t saved_map[32][4];

void ems_int67(uint32_t at) {
    switch (AH) {
    case 0x40: AH = 0; break;
    case 0x41: AH = 0; BX = FRAME_SEG; break;
    case 0x42: AH = 0; BX = (uint16_t)free_pages(); DX = EMS_PAGES; break;
    case 0x43: case 0x5A: {
        int h = 1;
        while (h < 32 && hnd[h].used) h++;
        if (h == 32) { AH = 0x85; break; }
        if (BX > free_pages()) { AH = 0x88; break; }
        if (AH == 0x43 && BX == 0) { AH = 0x89; break; }
        hnd[h].used = true; hnd[h].npages = 0;
        alloc_pages(h, BX);
        DX = (uint16_t)h; AH = 0;
        LOG("ems: allocated %d pages -> handle %d\n", BX, h);
        break; }
    case 0x44: {
        int h = DX, phys = AL & 3;
        if (h < 0 || h >= 32 || !hnd[h].used) { AH = 0x83; break; }
        if (BX == 0xFFFF) { map_phys(phys, -1); AH = 0; break; }
        if (BX >= hnd[h].npages) { AH = 0x8A; break; }
        map_phys(phys, hnd[h].page[BX]);
        AH = 0; break; }
    case 0x45: {
        int h = DX;
        if (h <= 0 || h >= 32 || !hnd[h].used) { AH = 0x83; break; }
        for (int i = 0; i < 4; i++) if (mapped[i] >= 0 && owner[mapped[i]] == h) map_phys(i, -1);
        for (int i = 0; i < hnd[h].npages; i++) owner[hnd[h].page[i]] = 0;
        hnd[h].used = false; hnd[h].npages = 0; AH = 0;
        LOG("ems: freed handle %d\n", h);
        break; }
    case 0x46: AX = 0x0040; break;
    case 0x47: if (DX < 32) for (int i = 0; i < 4; i++) saved_map[DX][i] = (uint16_t)mapped[i]; AH = 0; break;
    case 0x48: if (DX < 32) for (int i = 0; i < 4; i++) map_phys(i, (int16_t)saved_map[DX][i]); AH = 0; break;
    case 0x4B: AH = 0; BX = 0; for (int h = 1; h < 32; h++) if (hnd[h].used) BX++; break;
    case 0x4C: if (DX < 32 && hnd[DX].used) { BX = (uint16_t)hnd[DX].npages; AH = 0; } else AH = 0x83; break;
    case 0x51: {
        int h = DX;
        if (h <= 0 || h >= 32 || !hnd[h].used) { AH = 0x83; break; }
        if (BX > hnd[h].npages) {
            if (!alloc_pages(h, BX)) { AH = 0x88; break; }
        } else {
            for (int i = BX; i < hnd[h].npages; i++) owner[hnd[h].page[i]] = 0;
            hnd[h].npages = BX;
        }
        AH = 0; break; }
    case 0x50: {                                   /* map multiple: DS:SI = list of (logical, physical) */
        int h = DX;
        if (h < 0 || h >= 32 || !hnd[h].used) { AH = 0x83; break; }
        for (int k = 0; k < CX; k++) {
            uint16_t lp = RD16(DS, (uint16_t)(SI + k * 4)), pp = RD16(DS, (uint16_t)(SI + k * 4 + 2));
            if (AL == 1) pp = (uint16_t)((pp - FRAME_SEG) / 0x400);
            if (pp > 3) { AH = 0x8B; return; }
            if (lp == 0xFFFF) map_phys(pp, -1);
            else if (lp < hnd[h].npages) map_phys(pp, hnd[h].page[lp]);
            else { AH = 0x8A; return; }
        }
        AH = 0; break; }
    case 0x58: if (AL == 1) { CX = 4; AH = 0; } else { for (int i = 0; i < 4; i++) { WR16(ES, (uint16_t)(DI + i * 4), (uint16_t)(FRAME_SEG + i * 0x400)); WR16(ES, (uint16_t)(DI + i * 4 + 2), (uint16_t)i); } CX = 4; AH = 0; } break;
    default:
        LOG("ems: unhandled int 67h AX=%04X at %08X\n", AX, at);
        AH = 0x84;
    }
}

/* XMS: not installed (the game then uses EMS) */
void xms_int2f(uint32_t at) {
    if (AX == 0x4300) { AL = 0; return; }
    if (AX == 0x1600 || AX == 0x1680) { if (AX == 0x1600) AL = 0; return; }
    LOG("int 2Fh AX=%04X at %08X (ignored)\n", AX, at);
}
void xms_call(void) { AX = 0; BL = 0x80; }
