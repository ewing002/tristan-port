/* OpenGL (ES 2.0 / desktop 2.1) presentation with picture filters:
 *   0 sharp      nearest neighbour
 *   1 bilinear   smooth scaling
 *   2 scanlines  bilinear across, dark gaps between the 480 source lines
 *   3 CRT        scanlines + aperture-grille mask + slight glow + vignette
 * plus an independent screen curvature (barrel distortion, rounded corners) for every filter.
 * One textured quad, one fragment shader; the filter is a uniform. */
#include "rt.h"
#include "video_gl.h"
#include <SDL.h>
#include <string.h>
#include <stdlib.h>

#ifdef __ANDROID__
#include <SDL_opengles2.h>
#define GLAPI_ GL_APIENTRY
#else
#include <SDL_opengl.h>
#define GLAPI_ APIENTRY
#endif

/* the functions we use, loaded through SDL (or taken directly on Android) */
#define GLFUNCS(X) \
    X(GLuint, CreateShader, (GLenum)) X(void, ShaderSource, (GLuint, GLsizei, const GLchar *const *, const GLint *)) \
    X(void, CompileShader, (GLuint)) X(void, GetShaderiv, (GLuint, GLenum, GLint *)) \
    X(void, GetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) X(GLuint, CreateProgram, (void)) \
    X(void, AttachShader, (GLuint, GLuint)) X(void, BindAttribLocation, (GLuint, GLuint, const GLchar *)) \
    X(void, LinkProgram, (GLuint)) X(void, GetProgramiv, (GLuint, GLenum, GLint *)) X(void, UseProgram, (GLuint)) \
    X(GLint, GetUniformLocation, (GLuint, const GLchar *)) X(void, Uniform1i, (GLint, GLint)) \
    X(void, Uniform1f, (GLint, GLfloat)) X(void, Uniform2f, (GLint, GLfloat, GLfloat)) \
    X(void, GenTextures, (GLsizei, GLuint *)) X(void, BindTexture, (GLenum, GLuint)) \
    X(void, TexParameteri, (GLenum, GLenum, GLint)) \
    X(void, TexImage2D, (GLenum, GLint, GLint, GLsizei, GLsizei, GLint, GLenum, GLenum, const void *)) \
    X(void, TexSubImage2D, (GLenum, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, const void *)) \
    X(void, Viewport, (GLint, GLint, GLsizei, GLsizei)) X(void, ClearColor, (GLfloat, GLfloat, GLfloat, GLfloat)) \
    X(void, Clear, (GLbitfield)) X(void, VertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *)) \
    X(void, EnableVertexAttribArray, (GLuint)) X(void, DrawArrays, (GLenum, GLint, GLsizei)) \
    X(void, ActiveTexture, (GLenum)) X(void, PixelStorei, (GLenum, GLint)) \
    X(void, GenFramebuffers, (GLsizei, GLuint *)) X(void, BindFramebuffer, (GLenum, GLuint)) \
    X(void, FramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint)) \
    X(void, ReadPixels, (GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, void *)) \
    X(void, DeleteTextures, (GLsizei, const GLuint *)) X(void, DeleteFramebuffers, (GLsizei, const GLuint *)) \
    X(void, Enable, (GLenum)) X(void, Disable, (GLenum)) X(void, BlendFunc, (GLenum, GLenum)) \
    X(void, Uniform4f, (GLint, GLfloat, GLfloat, GLfloat, GLfloat))

#define DECL(ret, name, args) typedef ret (GLAPI_ *PF_##name) args; static PF_##name g##name;
GLFUNCS(DECL)

static SDL_GLContext ctx;
static GLuint prog, tex, solid;
static GLint u_color;
static GLint u_tex, u_src, u_out, u_mode, u_curve, u_origin, u_rot, u_scr, u_rect;
static int tex_w, tex_h;
static uint32_t *conv;
static int filter_mode = 1, curve_on, rot_q;

static const char *vs_src =
    "attribute vec2 a_pos;\n"
    "varying vec2 v_uv;\n"
    "void main() { v_uv = vec2(a_pos.x * 0.5 + 0.5, 0.5 - a_pos.y * 0.5); gl_Position = vec4(a_pos, 0.0, 1.0); }\n";

static const char *fs_src =
    "uniform sampler2D u_tex;\n"
    "uniform vec2 u_src;\n"       /* source size (640x480) */
    "uniform vec2 u_out;\n"       /* size of the picture on screen, pixels */
    "uniform vec2 u_origin;\n"    /* window position of the picture's lower-left corner (gl_FragCoord space) */
    "uniform int u_mode;\n"
    "uniform int u_rot;\n"       /* clockwise quarter turns of the picture on screen */
    "uniform vec2 u_scr;\n"      /* size of the picture on screen as drawn (rotated), pixels */
    "uniform float u_curve;\n"
    "uniform vec4 u_rect;\n"      /* part of the source drawn: x, y, w, h (0..1) */
    "varying vec2 v_uv;\n"
    "vec2 warp(vec2 uv) {\n"
    "  vec2 c = uv * 2.0 - 1.0;\n"
    "  c *= 1.0 + u_curve * vec2(0.045 * c.y * c.y, 0.06 * c.x * c.x);\n"
    "  return c * 0.5 + 0.5;\n"
    "}\n"
    "vec3 tex_sharp(vec2 uv) { return texture2D(u_tex, (floor(uv * u_src) + 0.5) / u_src).rgb; }\n"
    "vec3 tex_lin(vec2 uv) { return texture2D(u_tex, uv).rgb; }\n"
    "void main() {\n"
    "  vec2 sc = warp(v_uv);\n"                                     /* curvature in screen space */
    "  if (sc.x < 0.0 || sc.x > 1.0 || sc.y < 0.0 || sc.y > 1.0) { gl_FragColor = vec4(0.0, 0.0, 0.0, 1.0); return; }\n"
    "  vec2 uv = u_rot == 0 ? sc : u_rot == 1 ? vec2(sc.y, 1.0 - sc.x) : u_rot == 2 ? 1.0 - sc : vec2(1.0 - sc.y, sc.x);\n"
    "  uv = u_rect.xy + uv * u_rect.zw;\n"
    "  vec2 ra = u_rect.xy, rb = u_rect.xy + u_rect.zw;\n"
    "  uv = clamp(uv, min(ra, rb) + 0.5 / u_src, max(ra, rb) - 0.5 / u_src);\n"
    "  vec3 col;\n"
    "  if (u_mode == 0) col = tex_sharp(uv);\n"
    "  else if (u_mode == 1) col = tex_lin(uv);\n"
    "  else {\n"
    "    float py = uv.y * u_src.y;\n"
    "    vec2 su = vec2(uv.x, (floor(py) + 0.5) / u_src.y);\n"     /* bilinear across, nearest line down */
    "    col = tex_lin(su);\n"
    "    float f = fract(py) - 0.5;\n"
    "    float lines = u_out.y / (u_src.y * abs(u_rect.w));\n"                         /* screen pixels per source line */
    "    float depth = clamp((lines - 1.0) * 0.5, 0.0, 1.0);\n"      /* fade the effect out when too small to resolve */
    "    if (u_mode == 3) {\n"
    "      vec3 glow = (tex_lin(su + vec2(1.5 / u_src.x, 0.0)) + tex_lin(su - vec2(1.5 / u_src.x, 0.0))) * 0.5;\n"
    "      col = col * col;\n"                                      /* to linear light */
    "      col = max(col, glow * glow * 0.55);\n"
    "      float lum = dot(col, vec3(0.3, 0.6, 0.1));\n"
    "      float w = mix(0.30, 0.55, lum);\n"                       /* bright lines get wider */
    "      float scan = exp(-f * f / (2.0 * w * w * 0.25));\n"
    "      col *= mix(1.0, scan, 0.75 * depth) * 1.5;\n"
    "      float m = mod(gl_FragCoord.x, 3.0);\n"
    "      vec3 mask = m < 1.0 ? vec3(1.0, 0.78, 0.78) : m < 2.0 ? vec3(0.78, 1.0, 0.78) : vec3(0.78, 0.78, 1.0);\n"
    "      col *= mix(vec3(1.0), mask, depth);\n"
    "      col = sqrt(col);\n"                                      /* back to display gamma */
    "      vec2 d = sc * 2.0 - 1.0;\n"
    "      col *= 1.0 - 0.22 * dot(d * d, vec2(0.5, 0.6));\n"       /* vignette */
    "    } else {\n"
    "      float scan = 1.0 - 0.55 * smoothstep(0.15, 0.5, abs(f));\n"
    "      col *= mix(1.0, scan, depth) * 1.12;\n"
    "    }\n"
    "  }\n"
    "  if (u_curve > 0.0) {\n"                                      /* rounded, soft corners */
    "    vec2 e = min(sc, 1.0 - sc) * u_scr;\n"
    "    float r = 0.035 * min(u_scr.x, u_scr.y);\n"
    "    vec2 q = max(vec2(r) - e, 0.0);\n"
    "    col *= clamp(r - length(q), 0.0, 1.5) / 1.5 * clamp(min(e.x, e.y) / 2.0, 0.0, 1.0);\n"
    "  }\n"
    "  gl_FragColor = vec4(col, 1.0);\n"
    "}\n";

static GLuint compile(GLenum type, const char *src) {
#ifdef __ANDROID__
    const char *head = "#version 100\nprecision mediump float;\n";
#else
    const char *head = "#version 110\n";
#endif
    const char *parts[2] = { head, src };
    GLuint s = gCreateShader(type);
    gShaderSource(s, 2, parts, NULL);
    gCompileShader(s);
    GLint ok = 0; gGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) { char log[1024]; gGetShaderInfoLog(s, sizeof log, NULL, log); LOG("gl: shader: %s\n", log); return 0; }
    return s;
}

bool glv_init(void) {
#ifdef __ANDROID__
#define LOADF(ret, name, args) g##name = gl##name;
#else
#define LOADF(ret, name, args) g##name = (PF_##name)SDL_GL_GetProcAddress("gl" #name); if (!g##name) { LOG("gl: missing gl" #name "\n"); return false; }
#endif
    GLFUNCS(LOADF)
    GLuint vs = compile(GL_VERTEX_SHADER, vs_src), fs = compile(GL_FRAGMENT_SHADER, fs_src);
    if (!vs || !fs) return false;
    prog = gCreateProgram();
    gAttachShader(prog, vs); gAttachShader(prog, fs);
    gBindAttribLocation(prog, 0, "a_pos");
    gLinkProgram(prog);
    GLint ok = 0; gGetProgramiv(prog, GL_LINK_STATUS, &ok);
    if (!ok) { LOG("gl: link failed\n"); return false; }
    u_tex = gGetUniformLocation(prog, "u_tex"); u_src = gGetUniformLocation(prog, "u_src");
    u_out = gGetUniformLocation(prog, "u_out"); u_mode = gGetUniformLocation(prog, "u_mode");
    u_curve = gGetUniformLocation(prog, "u_curve"); u_origin = gGetUniformLocation(prog, "u_origin");
    u_rot = gGetUniformLocation(prog, "u_rot"); u_scr = gGetUniformLocation(prog, "u_scr");
    u_rect = gGetUniformLocation(prog, "u_rect");
    {   /* flat colour shapes (touch buttons) */
        static const char *svs = "attribute vec2 a_pos;\nvoid main() { gl_Position = vec4(a_pos, 0.0, 1.0); }\n";
        static const char *sfs = "uniform vec4 u_color;\nvoid main() { gl_FragColor = u_color; }\n";
        GLuint a = compile(GL_VERTEX_SHADER, svs), b = compile(GL_FRAGMENT_SHADER, sfs);
        if (!a || !b) return false;
        solid = gCreateProgram();
        gAttachShader(solid, a); gAttachShader(solid, b);
        gBindAttribLocation(solid, 0, "a_pos");
        gLinkProgram(solid);
        gGetProgramiv(solid, GL_LINK_STATUS, &ok);
        if (!ok) { LOG("gl: link failed (solid)\n"); return false; }
        u_color = gGetUniformLocation(solid, "u_color");
    }
    gGenTextures(1, &tex);
    gBindTexture(GL_TEXTURE_2D, tex);
    gTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    gTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    gTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    gTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    LOG("gl: renderer ready\n");
    return true;
}

void glv_set(int filter, int curve) { filter_mode = filter & 3; curve_on = curve != 0; }
void glv_set_rotation(int quarter_turns) { rot_q = quarter_turns & 3; }

/* the same barrel mapping as the shader: picture position (0..1) on screen -> source position */
void glv_warp(double *u, double *v) {
    if (!curve_on) return;
    double cx = *u * 2 - 1, cy = *v * 2 - 1;
    double nx = cx * (1 + 0.045 * cy * cy), ny = cy * (1 + 0.06 * cx * cx);
    *u = nx * 0.5 + 0.5; *v = ny * 0.5 + 0.5;
}

static void upload(const uint32_t *argb, int w, int h) {
    if (!conv || w != tex_w || h != tex_h) {
        free(conv); conv = malloc((size_t)w * h * 4);
        gBindTexture(GL_TEXTURE_2D, tex);
        gPixelStorei(GL_UNPACK_ALIGNMENT, 4);
        gTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
        tex_w = w; tex_h = h;
    }
    for (int i = 0; i < w * h; i++) {                 /* ARGB words -> RGBA bytes */
        uint32_t p = argb[i];
        conv[i] = (p & 0xFF00FF00u) | ((p >> 16) & 0xFF) | ((p & 0xFF) << 16);
    }
    gBindTexture(GL_TEXTURE_2D, tex);
    gTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, conv);
}

static float clear_blue;
static void clear_fb(int fb_w, int fb_h) {
    gViewport(0, 0, fb_w, fb_h);
    gClearColor(0, 0, clear_blue, 1);
    gClear(GL_COLOR_BUFFER_BIT);
}

/* one textured quad: the part rx,ry,rw,rh (0..1) of the source, turned rq quarter turns, into dst */
static void draw_quad(int fb_w, int fb_h, const SDL_Rect *dst, int rq, float rx, float ry, float rw, float rh) {
    gViewport(dst->x, fb_h - dst->y - dst->h, dst->w, dst->h);
    gUseProgram(prog);
    gActiveTexture(GL_TEXTURE0);
    gBindTexture(GL_TEXTURE_2D, tex);
    gUniform1i(u_tex, 0);
    gUniform2f(u_src, (float)tex_w, (float)tex_h);
    if (rq & 1) gUniform2f(u_out, (float)dst->h, (float)dst->w); else gUniform2f(u_out, (float)dst->w, (float)dst->h);
    gUniform2f(u_scr, (float)dst->w, (float)dst->h);
    gUniform1i(u_rot, rq);
    gUniform4f(u_rect, rx, ry, rw, rh);
    gUniform2f(u_origin, (float)dst->x, (float)(fb_h - dst->y - dst->h));
    gUniform1i(u_mode, filter_mode);
    gUniform1f(u_curve, curve_on ? 1.0f : 0.0f);
    static const float quad[8] = { -1, -1, 1, -1, -1, 1, 1, 1 };
    gVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, quad);
    gEnableVertexAttribArray(0);
    gDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
}

static void draw(int fb_w, int fb_h, const SDL_Rect *dst) {
    clear_fb(fb_w, fb_h);
    draw_quad(fb_w, fb_h, dst, rot_q, 0, 0, 1, 1);
}

/* split layouts: upload + clear, then glv_part() for every piece (never turned) */
void glv_begin(const uint32_t *argb, int w, int h, int fb_w, int fb_h) {
    upload(argb, w, h);
    clear_blue = 239 / 255.0f;                       /* the game's own blue border colour */
    clear_fb(fb_w, fb_h);
    clear_blue = 0;
}
void glv_part(int fb_w, int fb_h, const SDL_Rect *dst, int rq, int sx, int sy, int sw, int sh) {
    draw_quad(fb_w, fb_h, dst, rq, (float)sx / tex_w, (float)sy / tex_h, (float)sw / tex_w, (float)sh / tex_h);
}

void glv_present(const uint32_t *argb, int w, int h, int fb_w, int fb_h, const SDL_Rect *dst) {
    upload(argb, w, h);
    draw(fb_w, fb_h, dst);
}

/* tests: render the picture with the current filter into an offscreen w x h image and save it as BMP */
bool glv_snapshot(const uint32_t *argb, int w, int h, int ow, int oh, const char *path) {
    upload(argb, w, h);
    GLuint t, fb;
    gGenTextures(1, &t);
    gBindTexture(GL_TEXTURE_2D, t);
    gTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, ow, oh, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    gGenFramebuffers(1, &fb);
    gBindFramebuffer(GL_FRAMEBUFFER, fb);
    gFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, t, 0);
    SDL_Rect dst = { 0, 0, ow, oh };
    draw(ow, oh, &dst);
    uint8_t *px = malloc((size_t)ow * oh * 4);
    gReadPixels(0, 0, ow, oh, GL_RGBA, GL_UNSIGNED_BYTE, px);
    gBindFramebuffer(GL_FRAMEBUFFER, 0);
    gDeleteFramebuffers(1, &fb); gDeleteTextures(1, &t);
    /* flip vertically into a BMP-friendly surface */
    SDL_Surface *s = SDL_CreateRGBSurfaceWithFormat(0, ow, oh, 32, SDL_PIXELFORMAT_ABGR8888);
    bool ok = false;
    if (s) {
        for (int y = 0; y < oh; y++) memcpy((uint8_t *)s->pixels + (size_t)y * s->pitch, px + (size_t)(oh - 1 - y) * ow * 4, (size_t)ow * 4);
        ok = SDL_SaveBMP(s, path) == 0;
        SDL_FreeSurface(s);
    }
    free(px);
    return ok;
}

/* filled triangles in framebuffer pixel coordinates (x right, y down), blended */
void glv_fill(int fb_w, int fb_h, const float *xy, int nverts, uint32_t rgba) {
    float v[96];
    if (nverts > 48) nverts = 48;
    for (int i = 0; i < nverts; i++) { v[i * 2] = xy[i * 2] / fb_w * 2 - 1; v[i * 2 + 1] = 1 - xy[i * 2 + 1] / fb_h * 2; }
    gViewport(0, 0, fb_w, fb_h);
    gUseProgram(solid);
    gEnable(GL_BLEND); gBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    gUniform4f(u_color, (rgba >> 24) / 255.0f, ((rgba >> 16) & 255) / 255.0f, ((rgba >> 8) & 255) / 255.0f, (rgba & 255) / 255.0f);
    gVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, v);
    gEnableVertexAttribArray(0);
    gDrawArrays(GL_TRIANGLES, 0, nverts);
    gDisable(GL_BLEND);
}

/* clear + picture without presenting, so the caller can draw on top */
void glv_draw_picture(const uint32_t *argb, int w, int h, int fb_w, int fb_h, const SDL_Rect *dst) {
    upload(argb, w, h);
    draw(fb_w, fb_h, dst);
}

/* tests: draw a whole frame (picture + buttons) offscreen at a given size */
static GLuint off_tex, off_fb; static int off_w, off_h;
void glv_offscreen_begin(int w, int h) {
    off_w = w; off_h = h;
    gGenTextures(1, &off_tex);
    gBindTexture(GL_TEXTURE_2D, off_tex);
    gTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    gGenFramebuffers(1, &off_fb);
    gBindFramebuffer(GL_FRAMEBUFFER, off_fb);
    gFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, off_tex, 0);
}
bool glv_offscreen_end(const char *path) {
    uint8_t *px = malloc((size_t)off_w * off_h * 4);
    gReadPixels(0, 0, off_w, off_h, GL_RGBA, GL_UNSIGNED_BYTE, px);
    gBindFramebuffer(GL_FRAMEBUFFER, 0);
    gDeleteFramebuffers(1, &off_fb); gDeleteTextures(1, &off_tex);
    SDL_Surface *s = SDL_CreateRGBSurfaceWithFormat(0, off_w, off_h, 32, SDL_PIXELFORMAT_ABGR8888);
    bool ok = false;
    if (s) {
        for (int y = 0; y < off_h; y++) memcpy((uint8_t *)s->pixels + (size_t)y * s->pitch, px + (size_t)(off_h - 1 - y) * off_w * 4, (size_t)off_w * 4);
        ok = SDL_SaveBMP(s, path) == 0;
        SDL_FreeSurface(s);
    }
    free(px);
    return ok;
}
