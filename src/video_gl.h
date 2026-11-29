/* OpenGL presentation with picture filters (src/video_gl.c) */
#pragma once
#include <stdbool.h>
#include <stdint.h>
#include <SDL.h>

enum { FILTER_SHARP, FILTER_BILINEAR, FILTER_SCANLINES, FILTER_CRT, FILTER_COUNT };

bool glv_init(void);                         /* after the GL context is current */
void glv_set(int filter, int curve);
void glv_warp(double *u, double *v);         /* screen -> source position under the curvature */
void glv_present(const uint32_t *argb, int w, int h, int fb_w, int fb_h, const SDL_Rect *dst);
bool glv_snapshot(const uint32_t *argb, int w, int h, int ow, int oh, const char *path);
void glv_draw_picture(const uint32_t *argb, int w, int h, int fb_w, int fb_h, const SDL_Rect *dst);
void glv_fill(int fb_w, int fb_h, const float *xy, int nverts, uint32_t rgba);   /* triangles, pixels, RGBA */
void glv_offscreen_begin(int w, int h);      /* tests */
bool glv_offscreen_end(const char *path);
void glv_set_rotation(int quarter_turns);   /* 0..3 clockwise */
void glv_begin(const uint32_t *argb, int w, int h, int fb_w, int fb_h);   /* split layout: upload + clear */
void glv_part(int fb_w, int fb_h, const SDL_Rect *dst, int rq, int sx, int sy, int sw, int sh);   /* draw a part of the source */
