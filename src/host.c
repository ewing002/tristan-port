/* SDL2 host: window, keyboard, mouse, 70 Hz pacing, test switches, program start-up */
#include "rt.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static SDL_Window *win;
void win_force_foreground(SDL_Window *w);
#ifdef __ANDROID__
#define WIN_FS SDL_WINDOW_FULLSCREEN      /* immersive: no status or navigation bar */
#else
#define WIN_FS 0
#endif
static SDL_Renderer *ren;
#include "video_gl.h"
static SDL_GLContext glctx;               /* OpenGL presentation with filters; NULL = SDL renderer fallback */
static int vid_fullscreen = 1, cmd_fs = -1;   /* desktop: start in full screen (Alt+Enter toggles, remembered) */
static int vid_filter = FILTER_CRT, vid_curve = 0, vid_rot = 0;   /* vid_rot: clockwise quarter turns */
static char vid_cfg[1200];
static const char *filter_names[] = { "sharp", "bilinear", "scanlines", "CRT" };
static SDL_Texture *tex;
static int tex_w, tex_h;
static uint32_t pixels[1024 * 768];
static uint64_t next_frame_t;
static double perf_freq;
static bool fast;                 /* hold ` : run unthrottled */

/* test automation: --shot F path, --key F scancode, --hold F len scancode, --exit F, --fast */
typedef struct { int frame; int kind; int arg; char path[260]; } Script;
static Script script[4096]; static int nscript;
static int frame_no;
static bool always_fast;
static int filtershot_w = 1440, filtershot_h = 1080;
static bool want_gl, no_gl;
static int cmd_filter = -1, cmd_curve = -1, cmd_rot = -1;
static bool hidden;
int host_frame_no(void) { return frame_no; }

static void save_bmp(const char *path, const uint32_t *px, int w, int h) {
    SDL_Surface *s = SDL_CreateRGBSurfaceWithFormatFrom((void *)px, w, h, 32, w * 4, SDL_PIXELFORMAT_ARGB8888);
    if (s) { SDL_SaveBMP(s, path); SDL_FreeSurface(s); }
}

/* SDL scancode -> PC set-1 scancode (0x100 bit = E0 prefix) */
static int pc_scancode(SDL_Scancode s) {
    if (s >= SDL_SCANCODE_A && s <= SDL_SCANCODE_Z) {
        static const uint8_t t[26] = { 0x1E,0x30,0x2E,0x20,0x12,0x21,0x22,0x23,0x17,0x24,0x25,0x26,0x32,0x31,0x18,0x19,0x10,0x13,0x1F,0x14,0x16,0x2F,0x11,0x2D,0x15,0x2C };
        return t[s - SDL_SCANCODE_A];
    }
    if (s >= SDL_SCANCODE_1 && s <= SDL_SCANCODE_9) return 0x02 + (s - SDL_SCANCODE_1);
    if (s >= SDL_SCANCODE_F1 && s <= SDL_SCANCODE_F10) return 0x3B + (s - SDL_SCANCODE_F1);
    switch (s) {
    case SDL_SCANCODE_0: return 0x0B;
    case SDL_SCANCODE_ESCAPE: return 0x01;
    case SDL_SCANCODE_RETURN: return 0x1C;
    case SDL_SCANCODE_KP_ENTER: return 0x11C;
    case SDL_SCANCODE_SPACE: return 0x39;
    case SDL_SCANCODE_LSHIFT: return 0x2A;
    case SDL_SCANCODE_RSHIFT: return 0x36;
    case SDL_SCANCODE_LCTRL: return 0x1D;
    case SDL_SCANCODE_RCTRL: return 0x11D;
    case SDL_SCANCODE_LALT: return 0x38;
    case SDL_SCANCODE_RALT: return 0x138;
    case SDL_SCANCODE_BACKSPACE: return 0x0E;
    case SDL_SCANCODE_TAB: return 0x0F;
    case SDL_SCANCODE_MINUS: return 0x0C;
    case SDL_SCANCODE_EQUALS: return 0x0D;
    case SDL_SCANCODE_LEFTBRACKET: return 0x1A;
    case SDL_SCANCODE_RIGHTBRACKET: return 0x1B;
    case SDL_SCANCODE_SEMICOLON: return 0x27;
    case SDL_SCANCODE_APOSTROPHE: return 0x28;
    case SDL_SCANCODE_GRAVE: return 0x29;
    case SDL_SCANCODE_BACKSLASH: return 0x2B;
    case SDL_SCANCODE_COMMA: return 0x33;
    case SDL_SCANCODE_PERIOD: return 0x34;
    case SDL_SCANCODE_SLASH: return 0x35;
    case SDL_SCANCODE_F11: return 0x57;
    case SDL_SCANCODE_F12: return 0x58;
    case SDL_SCANCODE_UP: return 0x148;
    case SDL_SCANCODE_DOWN: return 0x150;
    case SDL_SCANCODE_LEFT: return 0x14B;
    case SDL_SCANCODE_RIGHT: return 0x14D;
    case SDL_SCANCODE_HOME: return 0x147;
    case SDL_SCANCODE_END: return 0x14F;
    case SDL_SCANCODE_PAGEUP: return 0x149;
    case SDL_SCANCODE_PAGEDOWN: return 0x151;
    case SDL_SCANCODE_INSERT: return 0x152;
    case SDL_SCANCODE_DELETE: return 0x153;
    case SDL_SCANCODE_KP_0: return 0x52;
    case SDL_SCANCODE_KP_1: return 0x4F;
    case SDL_SCANCODE_KP_2: return 0x50;
    case SDL_SCANCODE_KP_3: return 0x51;
    case SDL_SCANCODE_KP_4: return 0x4B;
    case SDL_SCANCODE_KP_5: return 0x4C;
    case SDL_SCANCODE_KP_6: return 0x4D;
    case SDL_SCANCODE_KP_7: return 0x47;
    case SDL_SCANCODE_KP_8: return 0x48;
    case SDL_SCANCODE_KP_9: return 0x49;
    case SDL_SCANCODE_KP_PLUS: return 0x4E;
    case SDL_SCANCODE_KP_MINUS: return 0x4A;
    case SDL_SCANCODE_CAPSLOCK: return 0x3A;
    case SDL_SCANCODE_PAUSE: return 0x45;
    case SDL_SCANCODE_AC_BACK: return 0x3C;            /* Android back: the F2 icon bar */
    default: return -1;
    }
}

void host_key(int sc, bool down) {
    if (sc & 0x100) rt_key(0xE0);
    rt_key((uint8_t)((sc & 0x7F) | (down ? 0 : 0x80)));
}

/* ------------------------------------------------------------ screen mapping and touch controls */
static SDL_Rect game_rect = { 0, 0, 640, 480 };       /* where the 640x480 picture is drawn in the window */
void rt_mouse_abs(int x, int y, int buttons);

static int force_w, force_h;              /* tests: lay out for this framebuffer size */
static int out_size(int *ow, int *oh) {
    if (force_w) { *ow = force_w; *oh = force_h; return 0; }
    if (glctx) { SDL_GL_GetDrawableSize(win, ow, oh); return 0; }
    return SDL_GetRendererOutputSize(ren, ow, oh);
}

static void video_apply(bool save) {
    if (glctx) { glv_set(vid_filter, vid_curve); glv_set_rotation(vid_rot); }
    else if (tex) SDL_SetTextureScaleMode(tex, vid_filter == FILTER_SHARP ? SDL_ScaleModeNearest : SDL_ScaleModeLinear);
    if (!save) return;
    LOG("video: %s%s\n", filter_names[vid_filter], vid_curve ? ", curved" : "");
    FILE *f = vid_cfg[0] ? fopen(vid_cfg, "w") : NULL;
    if (f) { fprintf(f, "filter=%d\ncurve=%d\nrotate=%d\nfullscreen=%d\n", vid_filter, vid_curve, vid_rot, vid_fullscreen); fclose(f); }
}

static void video_load(const char *savedir) {
    snprintf(vid_cfg, sizeof vid_cfg, "%s/video.cfg", savedir);
    FILE *f = fopen(vid_cfg, "r");
    if (f) {
        char line[64]; int v;
        while (fgets(line, sizeof line, f)) {
            if (sscanf(line, "filter=%d", &v) == 1 && v >= 0 && v < FILTER_COUNT) vid_filter = v;
            if (sscanf(line, "curve=%d", &v) == 1) vid_curve = v != 0;
            if (sscanf(line, "rotate=%d", &v) == 1) vid_rot = v & 3;
            if (sscanf(line, "fullscreen=%d", &v) == 1) vid_fullscreen = v != 0;
        }
        fclose(f);
    }
}

/* touch / one-key cycle: sharp, bilinear, scanlines, CRT, CRT curved */
static void video_cycle(void) {
    if (vid_curve) { vid_filter = FILTER_SHARP; vid_curve = 0; }
    else if (vid_filter == FILTER_CRT) vid_curve = 1;
    else vid_filter++;
    video_apply(true);
}

/* Portrait / turned layout: the 640x480 picture is cut into pieces that are stacked on a tall canvas:
 *   table (big, on top), score display, and either the touch buttons (Android / after a touch) with the
 *   backglass inside the plunger button, or just the backglass (PC, no buttons). */
enum { ICON_LEFT, ICON_RIGHT, ICON_PLUNGER, ICON_MENU, ICON_FILTER, ICON_NUDGE };
typedef struct { SDL_Rect r; int key; int icon; int icy; } Button;    /* key -1 = picture filter (on release); icy = icon centre y, 0 = middle */
static Button buttons[6];
static int nbuttons;
typedef struct { SDL_Rect dst, src; int rq; } Piece;      /* dst on screen, src in the picture, rq quarter turns clockwise */
static Piece pieces[3];
static int npieces;
static bool split;               /* pieces instead of one 4:3 picture */
static bool touch_seen;          /* desktop: the touch buttons appear after the first touch */
static int cur_w = 640, cur_h = 480;     /* size of the picture last rendered */
static bool game_screen = true;          /* the table screen (not the intro / title pictures) */
static void note_picture(const uint32_t *px, int w, int h) {
    cur_w = w; cur_h = h;
    /* the table screen: blue border, white table frame and the light-blue backglass corner at fixed places */
    game_screen = w == 640 && h == 480 && (px[2 * 640 + 2] & 0xFFFFFF) == 0x0000EF &&
                  (px[100 * 640 + 33] & 0xFFFFFF) == 0xFFFFFF && (px[311 * 640 + 380] & 0xFFFFFF) == 0x9ACFFF;
}
static const SDL_Rect SRC_TABLE = { 32, 20, 344, 443 }, SRC_DMD = { 376, 311, 241, 152 }, SRC_GLASS = { 376, 18, 241, 287 };

/* largest rectangle with the aspect of src that fits maxw x maxh, centred at cx, top at y */
static SDL_Rect fit_piece(SDL_Rect src, int cx, int y, int maxw, int maxh) {
    int w = maxw, h = maxw * src.h / src.w;
    if (h > maxh) { h = maxh; w = maxh * src.w / src.h; }
    if (w < 1) w = 1;
    if (h < 1) h = 1;
    return (SDL_Rect){ cx - w / 2, y, w, h };
}

/* a rectangle of the virtual (upright) canvas -> window, when the whole layout is turned by rq quarter turns */
static SDL_Rect turn_rect(SDL_Rect r, int rq, int ow, int oh) {
    if (rq == 1) return (SDL_Rect){ ow - r.y - r.h, r.x, r.h, r.w };
    if (rq == 3) return (SDL_Rect){ r.y, oh - r.x - r.w, r.h, r.w };
    return r;
}

static void update_game_rect(void) {
    int ow, oh;
    if (out_size(&ow, &oh) != 0) return;
    nbuttons = 0; npieces = 0;
    bool want_buttons = touch_seen;
#ifdef __ANDROID__
    want_buttons = true;
#endif
    int rq = (vid_rot & 1) ? (vid_rot & 3) : 0;       /* turned sideways: the split layout is turned too */
    split = cur_w == 640 && cur_h == 480 && (rq ? game_screen : (want_buttons && game_screen && oh > ow * 11 / 10));
    if (!split) {
        /* the whole picture as large as fits, centred (4:3, or 3:4 when turned sideways) */
        int aw = vid_rot & 1 ? 3 : 4, ah = vid_rot & 1 ? 4 : 3;
        /* landscape with touch buttons (only on the table screen): picture in the middle, a button column on each side */
        bool side_btn = want_buttons && game_screen && ow > oh && !(vid_rot & 1) && ow - 2 * (oh / 4) > oh;
        int w = side_btn ? ow - 2 * (oh / 4) : ow, h = w * ah / aw;
        if (h > oh) { h = oh; w = oh * aw / ah; }
        game_rect = (SDL_Rect){ (ow - w) / 2, (oh - h) / 2, w, h };
        if (!side_btn) return;
        int m = oh / 50, colw = game_rect.x - 2 * m;
        int rowh = (colw - m) / 2; if (rowh > oh * 22 / 100) rowh = oh * 22 / 100;
        int bw = (colw - m) / 2, by = m + rowh + m, bh = oh - m - by;
        int lx = m, rx = game_rect.x + game_rect.w + m;
        buttons[nbuttons++] = (Button){ { lx, m, bw, rowh }, 0x3C, ICON_MENU, 0 };
        buttons[nbuttons++] = (Button){ { lx + bw + m, m, bw, rowh }, 0x1C, ICON_PLUNGER, 0 };
        buttons[nbuttons++] = (Button){ { lx, by, colw, bh }, 0x2A, ICON_LEFT, 0 };
        buttons[nbuttons++] = (Button){ { rx, m, bw, rowh }, 0x39, ICON_NUDGE, 0 };
        buttons[nbuttons++] = (Button){ { rx + bw + m, m, bw, rowh }, -1, ICON_FILTER, 0 };
        buttons[nbuttons++] = (Button){ { rx, by, colw, bh }, 0x36, ICON_RIGHT, 0 };
        return;
    }
    if (rq) want_buttons = false;                      /* no touch buttons on a turned layout */
    int VW = rq ? oh : ow, VH = rq ? ow : oh;          /* the upright canvas */
    int cw = VW < VH * 56 / 100 ? VW : VH * 56 / 100, cx = VW / 2, m = cw / 50;
    int avail = VH - 2 * m;
    int tmax = avail * (want_buttons ? 58 : 60) / 100;
    SDL_Rect t = fit_piece(SRC_TABLE, cx, m, cw - 2 * m, tmax);
    int y = t.y + t.h + m;
    SDL_Rect d = fit_piece(SRC_DMD, cx, y, cw - 2 * m, avail * 15 / 100);
    y = d.y + d.h + m;
    int rest = VH - m - y;
    pieces[npieces++] = (Piece){ turn_rect(t, rq, ow, oh), SRC_TABLE, rq };
    pieces[npieces++] = (Piece){ turn_rect(d, rq, ow, oh), SRC_DMD, rq };
    game_rect = pieces[0].dst;
    if (!want_buttons) {
        if (rest >= cw / 8) {
            SDL_Rect g = fit_piece(SRC_GLASS, cx, y, cw - 2 * m, rest);
            g.y = y + (rest - g.h) / 2;
            pieces[npieces++] = (Piece){ turn_rect(g, rq, ow, oh), SRC_GLASS, rq };
        }
        return;
    }
    if (rest < cw / 4) return;
    int rowh = rest * 22 / 100; if (rowh > cw / 6) rowh = cw / 6;
    int third = (cw - m * 4) / 3, x0 = cx - cw / 2;
    buttons[nbuttons++] = (Button){ { x0 + m, y, third, rowh }, 0x3C, ICON_MENU, 0 };
    buttons[nbuttons++] = (Button){ { x0 + m * 2 + third, y, third, rowh }, 0x39, ICON_NUDGE, 0 };
    buttons[nbuttons++] = (Button){ { x0 + m * 3 + third * 2, y, third, rowh }, -1, ICON_FILTER, 0 };
    int my = y + rowh + m, mh = VH - m - my;
    int side = (cw - m * 4) * 30 / 100, mid = cw - m * 4 - side * 2;
    buttons[nbuttons++] = (Button){ { x0 + m, my, side, mh }, 0x2A, ICON_LEFT, 0 };
    SDL_Rect pr = { x0 + m * 2 + side, my, mid, mh };
    buttons[nbuttons++] = (Button){ pr, 0x1C, ICON_PLUNGER, 0 };
    buttons[nbuttons++] = (Button){ { x0 + m * 3 + side + mid, my, side, mh }, 0x36, ICON_RIGHT, 0 };
    /* backglass inside the plunger button, the arrow below it */
    int pad = m / 2 + 2;
    SDL_Rect g = fit_piece(SRC_GLASS, pr.x + pr.w / 2, pr.y + pad, pr.w - 2 * pad, mh * 62 / 100);
    pieces[npieces++] = (Piece){ g, SRC_GLASS, 0 };
    buttons[nbuttons - 2].icy = g.y + g.h + (pr.y + mh - (g.y + g.h)) / 2;
}

/* drawing: triangles in framebuffer pixels, through OpenGL or the SDL renderer */
static void fill_tris(const float *xy, int n, uint32_t rgba) {
    if (glctx) { int ow, oh; out_size(&ow, &oh); glv_fill(ow, oh, xy, n, rgba); return; }
    SDL_Vertex v[48];
    if (n > 48) n = 48;
    for (int i = 0; i < n; i++) {
        v[i].position.x = xy[i * 2]; v[i].position.y = xy[i * 2 + 1];
        v[i].color = (SDL_Color){ rgba >> 24, (rgba >> 16) & 255, (rgba >> 8) & 255, rgba & 255 };
        v[i].tex_coord.x = v[i].tex_coord.y = 0;
    }
    SDL_SetRenderDrawBlendMode(ren, SDL_BLENDMODE_BLEND);
    SDL_RenderGeometry(ren, NULL, v, n, NULL, 0);
}
static void fill_rect(float x, float y, float w, float h, uint32_t rgba) {
    float t[12] = { x, y, x + w, y, x, y + h, x + w, y, x + w, y + h, x, y + h };
    fill_tris(t, 6, rgba);
}
static int key_refs[0x200];
static void draw_buttons(void) {
    for (int i = 0; i < nbuttons; i++) {
        Button *b = &buttons[i];
        bool on = b->key >= 0 && key_refs[b->key & 0x1FF] > 0;
        float x = b->r.x, y = b->r.y, w = b->r.w, h = b->r.h, bw = w < h ? w / 40 : h / 40;
        if (bw < 2) bw = 2;
        fill_rect(x, y, w, h, on ? 0x3C4A78E0u : 0x1C2030D0u);
        uint32_t edge = on ? 0xA0B8FFFFu : 0x56607CFFu;
        fill_rect(x, y, w, bw, edge); fill_rect(x, y + h - bw, w, bw, edge);
        fill_rect(x, y, bw, h, edge); fill_rect(x + w - bw, y, bw, h, edge);
        uint32_t ic = on ? 0xFFFFFFFFu : 0xC8D0E8FFu;
        float cx = x + w / 2, cy = b->icy ? (float)b->icy : y + h / 2, hh = b->icy ? h * 0.38f : h, s = (w < hh ? w : hh) * 0.28f;
        switch (b->icon) {
        case ICON_LEFT: { float t[6] = { cx - s, cy, cx + s * 0.8f, cy - s, cx + s * 0.8f, cy + s }; fill_tris(t, 3, ic); break; }
        case ICON_RIGHT: { float t[6] = { cx + s, cy, cx - s * 0.8f, cy - s, cx - s * 0.8f, cy + s }; fill_tris(t, 3, ic); break; }
        case ICON_PLUNGER: {
            float t[6] = { cx, cy + s * 1.2f, cx - s * 0.7f, cy + s * 0.2f, cx + s * 0.7f, cy + s * 0.2f };
            fill_tris(t, 3, ic); fill_rect(cx - s * 0.2f, cy - s * 1.2f, s * 0.4f, s * 1.45f, ic); break; }
        case ICON_MENU:
            for (int k = -1; k <= 1; k++) fill_rect(cx - s, cy + k * s * 0.55f - s * 0.12f, s * 2, s * 0.24f, ic);
            break;
        case ICON_NUDGE: {
            float t1[6] = { cx - s * 1.2f, cy, cx - s * 0.3f, cy - s * 0.6f, cx - s * 0.3f, cy + s * 0.6f };
            float t2[6] = { cx + s * 1.2f, cy, cx + s * 0.3f, cy - s * 0.6f, cx + s * 0.3f, cy + s * 0.6f };
            fill_tris(t1, 3, ic); fill_tris(t2, 3, ic); break; }
        case ICON_FILTER: {
            float bw2 = s * 0.18f;
            fill_rect(cx - s * 1.1f, cy - s * 0.8f, s * 2.2f, bw2, ic); fill_rect(cx - s * 1.1f, cy + s * 0.8f - bw2, s * 2.2f, bw2, ic);
            fill_rect(cx - s * 1.1f, cy - s * 0.8f, bw2, s * 1.6f, ic); fill_rect(cx + s * 1.1f - bw2, cy - s * 0.8f, bw2, s * 1.6f, ic);
            for (int k = 0; k < 3; k++) fill_rect(cx - s * 0.8f, cy - s * 0.45f + k * s * 0.35f, s * 1.6f, s * 0.12f, ic);
            break; }
        }
    }
}

/* The cuts leave a piece without the frame on the side that touched its neighbour in the original picture.
 * That edge is rebuilt from the opposite edge, mirrored, as an extra strip outside the piece:
 *   table: white frame (source x 32..35) appended on the right of the source;
 *   display, backglass: white frame + blue shadow (source x 608..616) appended on the left. */
static SDL_Rect edge_rect(const Piece *p, int srcedge, int thick) {
    static const int side_of[4][4] = { { 0, 1, 2, 3 }, { 2, 3, 1, 0 }, { 0, 1, 2, 3 }, { 3, 2, 0, 1 } };   /* [rq][srcedge] -> screen side */
    int side = side_of[p->rq & 3][srcedge];
    int th = (int)((float)((p->rq & 1) ? p->dst.h : p->dst.w) / p->src.w * thick + 0.5f);
    const SDL_Rect *d = &p->dst;
    switch (side) {
    case 0: return (SDL_Rect){ d->x - th, d->y, th, d->h };
    case 1: return (SDL_Rect){ d->x + d->w, d->y, th, d->h };
    case 2: return (SDL_Rect){ d->x, d->y - th, d->w, th };
    default: return (SDL_Rect){ d->x, d->y + d->h, d->w, th };
    }
}
static void draw_frames(int ow, int oh) {
    for (int i = 0; i < npieces; i++) {
        const Piece *p = &pieces[i];
        bool table = p->src.y == SRC_TABLE.y, glass = p->src.y == SRC_GLASS.y;
        if (glass && nbuttons) continue;                                  /* backglass inside the plunger button */
        int thick = table ? 4 : 9, sx = table ? 32 : 608;                /* source columns of the opposite frame */
        SDL_Rect r = edge_rect(p, table ? 1 : 0, thick);
        if (glctx) glv_part(ow, oh, &r, p->rq, sx + thick, p->src.y, -thick, p->src.h);          /* negative width = mirrored */
        else { SDL_Rect sr = { sx, p->src.y, thick, p->src.h }; SDL_RenderCopyEx(ren, tex, &sr, &r, 0, NULL, SDL_FLIP_HORIZONTAL); }
    }
}

/* whole frame: picture (pieces) and buttons */
static void draw_scene(int ow, int oh, int w, int h) {
    if (glctx) {
        if (!split) { glv_set_rotation(vid_rot); glv_draw_picture(pixels, w, h, ow, oh, &game_rect); draw_buttons(); return; }
        glv_begin(pixels, w, h, ow, oh);
        draw_buttons();
        for (int i = 0; i < npieces; i++) glv_part(ow, oh, &pieces[i].dst, pieces[i].rq, pieces[i].src.x, pieces[i].src.y, pieces[i].src.w, pieces[i].src.h);
        draw_frames(ow, oh);
        return;
    }
    SDL_SetRenderDrawColor(ren, 0, 0, split ? 239 : 0, 255);
    SDL_RenderClear(ren);
    if (!split) {
        if (vid_rot & 1) {
            SDL_Rect r = { game_rect.x + (game_rect.w - game_rect.h) / 2, game_rect.y + (game_rect.h - game_rect.w) / 2, game_rect.h, game_rect.w };
            SDL_RenderCopyEx(ren, tex, NULL, &r, 90.0 * vid_rot, NULL, SDL_FLIP_NONE);
        } else if (vid_rot) SDL_RenderCopyEx(ren, tex, NULL, &game_rect, 180.0, NULL, SDL_FLIP_NONE);
        else SDL_RenderCopy(ren, tex, NULL, &game_rect);
        return;
    }
    draw_buttons();
    for (int i = 0; i < npieces; i++) SDL_RenderCopyEx(ren, tex, &pieces[i].src, &pieces[i].dst, 0, NULL, SDL_FLIP_NONE);   /* (SDL fallback: not turned) */
    draw_frames(ow, oh);
}

/* window coordinates (as in SDL events) -> 640x480 game coordinates (0..1); returns the piece hit (-1 = none, 0 for the single picture) */
static int to_src(int x, int y, double *su, double *sv) {
    int ow, oh, ww, wh;
    SDL_GetWindowSize(win, &ww, &wh);
    if (out_size(&ow, &oh) != 0 || !ww || !wh) { ow = ww; oh = wh; }
    double px = (double)x * ow / (ww ? ww : 1), py = (double)y * oh / (wh ? wh : 1);
    if (split) {
        *su = *sv = -1;
        for (int i = 0; i < npieces; i++) {
            SDL_Rect *d = &pieces[i].dst, *sr = &pieces[i].src;
            if (px < d->x || px >= d->x + d->w || py < d->y || py >= d->y + d->h) continue;
            double u = (px - d->x) / d->w, v = (py - d->y) / d->h;
            if (glctx) glv_warp(&u, &v);
            if (pieces[i].rq == 1) { double t = u; u = v; v = 1 - t; }          /* the shader's rotation */
            else if (pieces[i].rq == 3) { double t = u; u = 1 - v; v = t; }
            *su = (sr->x + u * sr->w) / 640.0; *sv = (sr->y + v * sr->h) / 480.0;
            return i;
        }
        return -1;
    }
    double u = (px - game_rect.x) / (game_rect.w ? game_rect.w : 1), v = (py - game_rect.y) / (game_rect.h ? game_rect.h : 1);
    if (glctx) glv_warp(&u, &v);                     /* follow the screen curvature */
    switch (vid_rot & 3) {                           /* the shader's rotation */
    case 1: *su = v; *sv = 1 - u; break;
    case 2: *su = 1 - u; *sv = 1 - v; break;
    case 3: *su = 1 - v; *sv = u; break;
    default: *su = u; *sv = v; break;
    }
    return 0;
}

static void to_game(int x, int y, int *gx, int *gy) {
    static int lx = 320, ly = 240;                   /* split layout: outside the pieces keeps the last position */
    double u, v;
    if (to_src(x, y, &u, &v) >= 0) {
        int vx = (int)(u * 640), vy = (int)(v * 480);
        lx = vx < 0 ? 0 : vx > 639 ? 639 : vx;
        ly = vy < 0 ? 0 : vy > 479 ? 479 : vy;
    }
    *gx = lx; *gy = ly;
}

/* Touch: every finger is also the mouse (first finger only), so the F2 icon bar can be tapped.
 * Zones (game coordinates; the black bars beside the picture count as the nearest side):
 *   backglass top (x >= 290, y < 110)      F2 (menu / start)
 *   backglass bottom (x >= 290, y >= 330)  plunger (Enter), hold to pull
 *   left half of the window                left flipper (left Shift)
 *   right half of the window               right flipper (right Shift)
 * A third finger on the flipper zones nudges the table (Space). */
#define MAXF 10
typedef struct { SDL_FingerID id; int key; bool used; } Touch;
static Touch touches[MAXF];
static SDL_FingerID mouse_finger = -1;
static void key_ref(int sc, int d) {
    int k = sc & 0x1FF;
    int before = key_refs[k];
    key_refs[k] += d;
    if (key_refs[k] < 0) key_refs[k] = 0;
    if (!before && key_refs[k]) host_key(sc, true);
    else if (before && !key_refs[k]) host_key(sc, false);
}

static void release_all_touches(void) {
    for (int i = 0; i < MAXF; i++) if (touches[i].used) { if (touches[i].key >= 0) key_ref(touches[i].key, -1); touches[i].used = false; }
    if (mouse_finger != -1) { mouse_finger = -1; rt_mouse(0, 0, 0); }
}

static int zone_key(int x, int y, int ww) {
    int gx, gy; to_game(x, y, &gx, &gy);
    int ow, oh, wh, ww2; out_size(&ow, &oh); SDL_GetWindowSize(win, &ww2, &wh);
    int px = ww2 ? x * ow / ww2 : x, py = wh ? y * oh / wh : y;
    for (int i = 0; i < nbuttons; i++) {                 /* on-screen buttons (framebuffer pixels) */
        SDL_Rect *r = &buttons[i].r;
        if (px >= r->x && px < r->x + r->w && py >= r->y && py < r->y + r->h) return buttons[i].key == -1 ? -1 : buttons[i].key | 0x400;
    }
    double u, v;
    int hit = to_src(x, y, &u, &v);
    (void)ww;
    if (split) {
        if (hit >= 0 && pieces[hit].src.y == SRC_GLASS.y && pieces[hit].src.x == SRC_GLASS.x) {   /* the backglass piece */
            if (gy < 110) return 0x3C;                      /* F2 */
            if (gy < 330) return -1;                        /* art: next picture filter */
            return 0x1C;                                    /* plunger */
        }
        return px < ow / 2 ? 0x2A : 0x36;                   /* table, display, margins: the flipper on that side */
    }
    if (u < 0) return 0x2A;                                    /* black bars: the nearest flipper */
    if (u >= 1) return 0x36;
    if (gx >= 290 && gy < 110) return 0x3C;                   /* F2 */
    if (gx >= 290 && gy < 330) return -1;                     /* backglass art: next picture filter (on release) */
    if (gx >= 290 && gy >= 330) return 0x1C;                  /* plunger */
    return u < 0.5 ? 0x2A : 0x36;
}

static void touch_event(uint32_t type, SDL_FingerID id, int x, int y, int ww) {
    touch_seen = true;
    int gx, gy; to_game(x, y, &gx, &gy);
    int slot = -1;
    for (int i = 0; i < MAXF; i++) if (touches[i].used && touches[i].id == id) slot = i;
    if (type == SDL_FINGERDOWN) {
        if (slot < 0) for (int i = 0; i < MAXF; i++) if (!touches[i].used) { slot = i; break; }
        if (slot < 0) return;
        int k = zone_key(x, y, ww);
        if (k >= 0) k &= 0x3FF;
        touches[slot] = (Touch){ id, k, true };
        if (k >= 0) key_ref(k, 1);
        int flippers = 0;
        for (int i = 0; i < MAXF; i++) if (touches[i].used && (touches[i].key == 0x2A || touches[i].key == 0x36)) flippers++;
        if (flippers >= 3) { host_key(0x39, true); host_key(0x39, false); }
        if (mouse_finger == -1 && !(zone_key(x, y, ww) & 0x400)) { mouse_finger = id; rt_mouse_abs(gx, gy, 1); }
    } else if (type == SDL_FINGERUP) {
        if (slot >= 0) {
            if (touches[slot].key >= 0) key_ref(touches[slot].key, -1); else if (zone_key(x, y, ww) == -1) video_cycle();
            touches[slot].used = false;
        }
        if (mouse_finger == id) { mouse_finger = -1; rt_mouse_abs(gx, gy, 0); }
    } else {
        if (mouse_finger == id) rt_mouse_abs(gx, gy, 1);
        if (slot >= 0) {
            /* sliding between the flipper halves moves the finger to the other flipper */
            int k = zone_key(x, y, ww);
            if (k >= 0) k &= 0x3FF;
            if (k != touches[slot].key && (k == 0x2A || k == 0x36) && (touches[slot].key == 0x2A || touches[slot].key == 0x36)) {
                key_ref(touches[slot].key, -1); touches[slot].key = k; key_ref(k, 1);
            }
        }
    }
}

static void pump(void) {
    SDL_Event e;
    while (SDL_PollEvent(&e)) {
        switch (e.type) {
        case SDL_QUIT: rt_exit(0); break;
        case SDL_KEYDOWN: case SDL_KEYUP: {
            bool down = e.type == SDL_KEYDOWN;
            if (down && e.key.keysym.sym == SDLK_RETURN && (e.key.keysym.mod & KMOD_ALT)) {
                bool fs = SDL_GetWindowFlags(win) & SDL_WINDOW_FULLSCREEN_DESKTOP;
                SDL_SetWindowFullscreen(win, fs ? 0 : SDL_WINDOW_FULLSCREEN_DESKTOP);
                vid_fullscreen = !fs;
                video_apply(true);
                break;
            }
            if (e.key.keysym.scancode == SDL_SCANCODE_F12) { fast = down; break; }
            if (e.key.keysym.scancode == SDL_SCANCODE_F11) { if (down && !e.key.repeat) { vid_filter = (vid_filter + 1) % FILTER_COUNT; video_apply(true); } break; }
            if (e.key.keysym.scancode == SDL_SCANCODE_F8) {
                if (down && !e.key.repeat) {
                    int old = vid_rot;
                    vid_rot = (vid_rot + 1) & 3;
                    video_apply(true);
                    LOG("video: rotation %d degrees\n", vid_rot * 90);
                    if (0 && ((old ^ vid_rot) & 1) && !(SDL_GetWindowFlags(win) & (SDL_WINDOW_FULLSCREEN | SDL_WINDOW_FULLSCREEN_DESKTOP | SDL_WINDOW_MAXIMIZED))) {
                        int ww, wh; SDL_GetWindowSize(win, &ww, &wh);
                        SDL_Rect ub; int di = SDL_GetWindowDisplayIndex(win);
                        int big = ww > wh ? ww : wh, nw, nh;
                        if (vid_rot & 1) { nh = big; nw = nh * 9 / 16; } else { nw = big; nh = nw * 3 / 4; }
                        if (di >= 0 && SDL_GetDisplayUsableBounds(di, &ub) == 0 && nh > ub.h - 60) {
                            nh = ub.h - 60; nw = (vid_rot & 1) ? nh * 9 / 16 : nh * 4 / 3;
                        }
                        SDL_SetWindowSize(win, nw, nh);
                        SDL_SetWindowPosition(win, SDL_WINDOWPOS_CENTERED_DISPLAY(di < 0 ? 0 : di), SDL_WINDOWPOS_CENTERED_DISPLAY(di < 0 ? 0 : di));
                    }
                }
                break;
            }
            if (e.key.keysym.scancode == SDL_SCANCODE_F9) { if (down && !e.key.repeat) { vid_curve = !vid_curve; video_apply(true); } break; }
            if (e.key.repeat) break;
            int sc = pc_scancode(e.key.keysym.scancode);
            if (sc < 0) break;
            host_key(sc, down);
            break; }
        case SDL_MOUSEMOTION: case SDL_MOUSEBUTTONDOWN: case SDL_MOUSEBUTTONUP: {
            if ((e.type == SDL_MOUSEMOTION ? e.motion.which : e.button.which) == SDL_TOUCH_MOUSEID) break;
            int x = e.type == SDL_MOUSEMOTION ? e.motion.x : e.button.x, y = e.type == SDL_MOUSEMOTION ? e.motion.y : e.button.y;
            uint32_t b = SDL_GetMouseState(NULL, NULL);
            int gx, gy; to_game(x, y, &gx, &gy);
            rt_mouse_abs(gx, gy, ((b & SDL_BUTTON_LMASK) ? 1 : 0) | ((b & SDL_BUTTON_RMASK) ? 2 : 0));
            break; }
        case SDL_FINGERDOWN: case SDL_FINGERUP: case SDL_FINGERMOTION: {
            int ww, wh; SDL_GetWindowSize(win, &ww, &wh);
            touch_event(e.type, e.tfinger.fingerId, (int)(e.tfinger.x * ww), (int)(e.tfinger.y * wh), ww);
            break; }
        case SDL_WINDOWEVENT:
            if (e.window.event == SDL_WINDOWEVENT_FOCUS_LOST) release_all_touches();
            break;
        }
    }
}

void host_frame(void) {
    int w, h;
    if (glctx && !hidden) {
        if (vga_render(pixels, &w, &h)) {
            note_picture(pixels, w, h);
            update_game_rect();
            int ow, oh; out_size(&ow, &oh);
            draw_scene(ow, oh, w, h);
            SDL_GL_SwapWindow(win);
        }
    } else if (!glctx && vga_render(pixels, &w, &h)) {
        if (!tex || w != tex_w || h != tex_h) {
            if (tex) SDL_DestroyTexture(tex);
            tex = SDL_CreateTexture(ren, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, w, h);
            tex_w = w; tex_h = h;
            video_apply(false);
        }
        note_picture(pixels, w, h);
        update_game_rect();
        SDL_UpdateTexture(tex, NULL, pixels, w * 4);
        { int ow, oh; out_size(&ow, &oh); draw_scene(ow, oh, w, h); }
        SDL_RenderPresent(ren);
    }
    pump();
    frame_no++;
    for (int i = 0; i < nscript; i++) if (script[i].frame == frame_no) {
        if (script[i].kind == 0) {
            int w2, h2;
            if (vga_render(pixels, &w2, &h2)) save_bmp(script[i].path, pixels, w2, h2);
            else { extern void vga_text_dump(char *, size_t); char t[2100]; vga_text_dump(t, sizeof t); LOG("text screen:\n%s", t); }
            LOG("shot %s at frame %d\n", script[i].path, frame_no);
        }
        else if (script[i].kind == 1) host_key(script[i].arg, true);
        else if (script[i].kind == 3) host_key(script[i].arg, false);
        else if (script[i].kind == 2) rt_exit(0);
        else if (script[i].kind == 8) {
            int w2, h2, mode = script[i].arg >> 8, curve = script[i].arg & 1;
            if (glctx && vga_render(pixels, &w2, &h2)) {
                glv_set(mode, curve);
                bool ok = glv_snapshot(pixels, w2, h2, filtershot_w, filtershot_h, script[i].path);
                glv_set(vid_filter, vid_curve);
                LOG("filter shot %s (%s%s): %s\n", script[i].path, filter_names[mode & 3], curve ? ", curved" : "", ok ? "ok" : "failed");
            } else LOG("filter shot: no OpenGL\n");
        }
        else if (script[i].kind == 9) {
            /* tests: whole frame (picture + touch buttons) for a window of W x H, offscreen */
            int w2, h2;
            if (glctx && vga_render(pixels, &w2, &h2)) {
                force_w = script[i].arg >> 16; force_h = script[i].arg & 0xFFFF;
                for (int k = 0; k < MAXF; k++) touches[k].used = false;
                if (getenv("TRISTAN_TOUCH")) touch_seen = true;
                note_picture(pixels, w2, h2);
                update_game_rect();
                glv_offscreen_begin(force_w, force_h);
                draw_scene(force_w, force_h, w2, h2);
                bool ok = glv_offscreen_end(script[i].path);
                force_w = force_h = 0;
                update_game_rect();
                LOG("layout shot %s: %s\n", script[i].path, ok ? "ok" : "failed");
            }
        }
        else if (script[i].kind == 5) { void rt_backtrace(void); rt_backtrace(); }
        else if (script[i].kind == 6 || script[i].kind == 7) { void rt_mouse_abs(int, int, int); rt_mouse_abs(script[i].arg >> 16, script[i].arg & 0xFFFF, script[i].kind == 6); }
    }
    /* pace to 70.086 Hz (VGA refresh) */
    uint64_t period = (uint64_t)(perf_freq / 70.086);
    uint64_t now = SDL_GetPerformanceCounter();
    if (!next_frame_t || now > next_frame_t + period * 4) next_frame_t = now;
    next_frame_t += period;
    if (!fast && !always_fast) {
        while ((now = SDL_GetPerformanceCounter()) < next_frame_t) {
            uint64_t left_ms = (next_frame_t - now) * 1000 / (uint64_t)perf_freq;
            if (left_ms > 1) SDL_Delay((uint32_t)left_ms - 1);
        }
    }
}

/* ------------------------------------------------------------ audio */
void snd_mix(int16_t *out, int frames);
void snd_set_rate(int rate);
static SDL_AudioDeviceID audio_dev;
static bool no_sound;

static FILE *wav; static uint32_t wav_bytes; static const char *wav_path;
static void audio_cb(void *ud, Uint8 *stream, int len) {
    (void)ud; snd_mix((int16_t *)stream, len / 4);
    if (wav) { fwrite(stream, 1, len, wav); wav_bytes += len; }
}
static void wav_close(void) {
    if (!wav) return;
    uint32_t h[11] = { 0x46464952, 36 + wav_bytes, 0x45564157, 0x20746D66, 16, 0x00020001, 0, 0, 0x00100004, 0x61746164, wav_bytes };
    h[6] = 48000; h[7] = 48000 * 4;
    fseek(wav, 0, SEEK_SET); fwrite(h, 4, 11, wav); fclose(wav); wav = NULL;
}
void host_audio_lock(void) { if (audio_dev) SDL_LockAudioDevice(audio_dev); }
void host_audio_unlock(void) { if (audio_dev) SDL_UnlockAudioDevice(audio_dev); }
bool host_audio_on(void) { return audio_dev != 0; }

static void audio_init(void) {
    if (hidden && wav_path) { void snd_capture_wav(const char *); snd_capture_wav(wav_path); return; }
    if (no_sound || hidden) return;
    SDL_AudioSpec want = { 0 }, have;
    want.freq = 48000; want.format = AUDIO_S16SYS; want.channels = 2; want.samples = 512; want.callback = audio_cb;
    audio_dev = SDL_OpenAudioDevice(NULL, 0, &want, &have, SDL_AUDIO_ALLOW_FREQUENCY_CHANGE);
    if (!audio_dev) { LOG("audio: %s\n", SDL_GetError()); return; }
    snd_set_rate(have.freq);
    if (wav_path) { wav = fopen(wav_path, "wb"); if (wav) fseek(wav, 44, SEEK_SET); }
    LOG("audio: %d Hz\n", have.freq);
    SDL_PauseAudioDevice(audio_dev, 0);
}

void host_error(const char *msg) {
    if (!hidden) SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Tristan", msg, win);
}

void host_shutdown(void) {
    if (audio_dev) { SDL_CloseAudioDevice(audio_dev); audio_dev = 0; }
    wav_close();
    if (glctx) { SDL_GL_DeleteContext(glctx); glctx = NULL; }
    if (ren) { SDL_DestroyRenderer(ren); ren = NULL; }
    if (win) { SDL_DestroyWindow(win); win = NULL; }
    SDL_Quit();
}

void host_init(int argc, char **argv) {
    for (int i = 1; i < argc && nscript < 4090; i++) {
        if (!strcmp(argv[i], "--shot") && i + 2 < argc) { script[nscript].frame = atoi(argv[i + 1]); script[nscript].kind = 0; snprintf(script[nscript].path, 260, "%s", argv[i + 2]); nscript++; i += 2; }
        else if (!strcmp(argv[i], "--key") && i + 2 < argc) {
            int f = atoi(argv[i + 1]), sc = (int)strtol(argv[i + 2], NULL, 16);
            script[nscript++] = (Script){ f, 1, sc, "" };
            script[nscript++] = (Script){ f + 6, 3, sc, "" };
            i += 2;
        }
        else if (!strcmp(argv[i], "--hold") && i + 3 < argc) {
            int f = atoi(argv[i + 1]), dur = atoi(argv[i + 2]), sc = (int)strtol(argv[i + 3], NULL, 16);
            script[nscript++] = (Script){ f, 1, sc, "" };
            script[nscript++] = (Script){ f + dur, 3, sc, "" };
            i += 3;
        }
        else if (!strcmp(argv[i], "--click") && i + 3 < argc) {
            int f = atoi(argv[i + 1]), x = atoi(argv[i + 2]), y = atoi(argv[i + 3]);
            script[nscript++] = (Script){ f, 6, (x << 16) | y, "" };
            script[nscript++] = (Script){ f + 4, 7, (x << 16) | y, "" };
            i += 3;
        }
        else if (!strcmp(argv[i], "--filtershot") && i + 4 < argc) {
            /* tests: --filtershot F path filter(0-3) curve(0/1): the GL output, offscreen, 1440x1080 */
            script[nscript] = (Script){ atoi(argv[i + 1]), 8, (atoi(argv[i + 3]) << 8) | (atoi(argv[i + 4]) & 1), "" };
            snprintf(script[nscript].path, 260, "%s", argv[i + 2]); nscript++; want_gl = true; i += 4;
        }
        else if (!strcmp(argv[i], "--filter") && i + 1 < argc) cmd_filter = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--curve") && i + 1 < argc) cmd_curve = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--rotate") && i + 1 < argc) cmd_rot = atoi(argv[++i]) / 90;
        else if (!strcmp(argv[i], "--fullscreen")) cmd_fs = 1;
        else if (!strcmp(argv[i], "--windowed")) cmd_fs = 0;
        else if (!strcmp(argv[i], "--nogl")) no_gl = true;
        else if (!strcmp(argv[i], "--layoutshot") && i + 4 < argc) {
            script[nscript] = (Script){ atoi(argv[i + 1]), 9, (atoi(argv[i + 3]) << 16) | atoi(argv[i + 4]), "" };
            snprintf(script[nscript].path, 260, "%s", argv[i + 2]); nscript++; want_gl = true; i += 4;
        }
        else if (!strcmp(argv[i], "--bt") && i + 1 < argc) { script[nscript++] = (Script){ atoi(argv[i + 1]), 5, 0, "" }; i++; }
        else if (!strcmp(argv[i], "--exit") && i + 1 < argc) { script[nscript++] = (Script){ atoi(argv[i + 1]), 2, 0, "" }; i++; }
        else if (!strcmp(argv[i], "--fast")) always_fast = true;
        else if (!strcmp(argv[i], "--headless")) hidden = true;
        else if (!strcmp(argv[i], "--nosound")) no_sound = true;
        else if (!strcmp(argv[i], "--wav") && i + 1 < argc) wav_path = argv[++i];
    }
    if (hidden) SDL_SetHint(SDL_HINT_AUDIODRIVER, "dummy");
    SDL_SetHint(SDL_HINT_TOUCH_MOUSE_EVENTS, "0");           /* touches are handled as touches (and drive the mouse themselves) */
    SDL_SetHint(SDL_HINT_ANDROID_TRAP_BACK_BUTTON, "1");
    SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight Portrait");
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_EVENTS) != 0) { LOG("SDL_Init: %s\n", SDL_GetError()); exit(1); }
    if ((!hidden || want_gl) && !no_gl) {
#ifdef __ANDROID__
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 2);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
#else
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 2);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 1);
#endif
        SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
        win = SDL_CreateWindow("Tristan", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720,
                               SDL_WINDOW_OPENGL | WIN_FS | SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI | (hidden ? SDL_WINDOW_HIDDEN : 0));
        if (win) glctx = SDL_GL_CreateContext(win);
        if (glctx) {
            SDL_GL_SetSwapInterval(0);                 /* the 70 Hz pacing is ours */
            if (!glv_init()) { SDL_GL_DeleteContext(glctx); glctx = NULL; }
        }
        if (!glctx) { LOG("video: OpenGL not available (%s), plain renderer\n", SDL_GetError()); if (win) SDL_DestroyWindow(win); win = NULL; }
    }
    if (!win) {
        win = SDL_CreateWindow("Tristan", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720, SDL_WINDOW_RESIZABLE | WIN_FS | (hidden ? SDL_WINDOW_HIDDEN : 0));
        ren = SDL_CreateRenderer(win, -1, hidden ? SDL_RENDERER_SOFTWARE : SDL_RENDERER_ACCELERATED);
    }
    SDL_SetHint(SDL_HINT_RENDER_SCALE_QUALITY, "0");
    perf_freq = (double)SDL_GetPerformanceFrequency();
}

/* ------------------------------------------------------------ program start */
static bool has_game(const char *dir) {
    char probe[1200];
    const char *names[] = { "TRIST256.EXE", "trist256.exe", "Trist256.exe" };
    for (int i = 0; i < 3; i++) {
        snprintf(probe, sizeof probe, "%s/%s", dir, names[i]);
        FILE *f = fopen(probe, "rb");
        if (f) { fclose(f); return true; }
    }
    return false;
}

#ifdef __ANDROID__
#include <sys/stat.h>
/* Android: the game files are either packed into the APK (assets/TRISTAN/...; copied to internal
 * storage on the first start) or copied by the user to <external app folder>/TRISTAN. */
static const char *game_files[] = { "TRIST256.EXE", "RES.LIB", "SOUNDS.LIB", "SOUNDS.INS", "FM.LIB", "PCSNDS.LIB", "TRISTAN.CFG", NULL };
static bool extract_assets(const char *dest) {
    char p[1200];
    mkdir(dest, 0755);
    for (int i = 0; game_files[i]; i++) {
        snprintf(p, sizeof p, "%s/%s", dest, game_files[i]);
        FILE *t = fopen(p, "rb");
        if (t) { fclose(t); continue; }
        char an[64]; snprintf(an, sizeof an, "TRISTAN/%s", game_files[i]);
        SDL_RWops *in = SDL_RWFromFile(an, "rb");
        if (!in) { if (i == 0) return false; continue; }
        FILE *o = fopen(p, "wb");
        if (!o) { SDL_RWclose(in); return false; }
        char buf[16384]; size_t r;
        while ((r = SDL_RWread(in, buf, 1, sizeof buf)) > 0) fwrite(buf, 1, r, o);
        fclose(o); SDL_RWclose(in);
    }
    return true;
}
#endif

static void get_dirs(int argc, char **argv, char *gd, char *sd, size_t n) {
    const char *g = NULL;
    for (int i = 1; i < argc; i++) if (!strcmp(argv[i], "--game") && i + 1 < argc) g = argv[++i];
#ifdef __ANDROID__
    {
        const char *ext = SDL_AndroidGetExternalStoragePath(), *in = SDL_AndroidGetInternalStoragePath();
        char probe[1200];
        gd[0] = 0;
        if (ext) { snprintf(probe, sizeof probe, "%s/TRISTAN", ext); if (has_game(probe)) snprintf(gd, n, "%s", probe); else if (has_game(ext)) snprintf(gd, n, "%s", ext); }
        if (!gd[0] && in) { snprintf(probe, sizeof probe, "%s/TRISTAN", in); if (extract_assets(probe) && has_game(probe)) snprintf(gd, n, "%s", probe); }
        if (!gd[0]) snprintf(gd, n, "%s/TRISTAN", ext ? ext : ".");
        snprintf(sd, n, "%s/save", in ? in : ".");
        return;
    }
#endif
    char *base = SDL_GetBasePath();
    if (g) snprintf(gd, n, "%s", g);
    else {
        snprintf(gd, n, "%s", base ? base : ".");
        size_t l = strlen(gd); if (l && (gd[l - 1] == '/' || gd[l - 1] == '\\')) gd[l - 1] = 0;
        if (!has_game(gd)) {
            const char *cand[] = { "TRISTAN", "game", "..", "../..", "../../.." };
            for (int i = 0; i < 5; i++) {
                char probe[1200];
                snprintf(probe, sizeof probe, "%s/%s", base ? base : ".", cand[i]);
                if (has_game(probe)) { snprintf(gd, n, "%s", probe); break; }
            }
        }
    }
    char *pref = SDL_GetPrefPath("TristanPort", "Tristan");
    snprintf(sd, n, "%s", pref ? pref : "save");
    size_t l = strlen(sd); if (l && (sd[l - 1] == '/' || sd[l - 1] == '\\')) sd[l - 1] = 0;
    SDL_free(pref); SDL_free(base);
}

void rt_init_machine(void);

int main(int argc, char **argv) {
    host_init(argc, argv);
    char gd[1024], sd[1024];
    get_dirs(argc, argv, gd, sd, sizeof gd);
    extern FILE *rt_logfile;
    char lp[1200];
    snprintf(lp, sizeof lp, "%s/tristan.log", sd);
    rt_logfile = fopen(lp, "w");
    LOG("game folder: %s\nsave folder: %s\n", gd, sd);
    video_load(sd);
    if (cmd_filter >= 0 && cmd_filter < FILTER_COUNT) vid_filter = cmd_filter;
    if (cmd_curve >= 0) vid_curve = cmd_curve != 0;
    if (cmd_rot >= 0) vid_rot = cmd_rot & 3;
    if (cmd_fs >= 0) vid_fullscreen = cmd_fs;
#ifndef __ANDROID__
    if (0) {
        SDL_Rect ub; int nh = 960;
        if (SDL_GetDisplayUsableBounds(0, &ub) == 0 && nh > ub.h - 60) nh = ub.h - 60;
        SDL_SetWindowSize(win, nh * 9 / 16, nh);
        SDL_SetWindowPosition(win, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED);
    }
    if (vid_fullscreen && !hidden) SDL_SetWindowFullscreen(win, SDL_WINDOW_FULLSCREEN_DESKTOP);
    if (!hidden) { SDL_ShowWindow(win); win_force_foreground(win); }
#endif
    video_apply(false);
    rt_init_machine();
    dos_init(gd, sd);
    vga_init();
    ems_init();
    snd_init();
    audio_init();
    const char *tail = "";
    for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], "--args")) tail = argv[i + 1];
    int rc = dos_run("TRIST256.EXE", tail);
    if (rc < 0) {
        host_error("The original game was not found. Start the program with --game <folder with TRIST256.EXE and RES.LIB>.");
        rt_exit(1);
    }
    rt_exit(rc);
    return 0;
}
