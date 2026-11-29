# Tristan – native port

A native port of *Tristan* (Amtex / LittleWing, 1992, DOS pinball). The x86 code of the original `TRIST256.EXE` was statically recompiled to C; VGA, sound, input and DOS services are provided by an SDL2 host. Runs on Windows and Android.

## Features

- Sound Blaster sound, attract mode, high scores, multiplayer
- GPU filters (OpenGL 2.1 / GLES 2.0): sharp, bilinear, scanline, CRT, optional screen curvature
- Rotation in 90° steps (F8), fullscreen (Alt+Enter)
- Android: touch controls, portrait and landscape layouts
- Win32 launcher with a 10 s auto-start

## Controls (PC)

| Key | Function |
|---|---|
| Left / right Shift | left / right flipper |
| Enter (hold) | plunger |
| Space | nudge |
| F2 | icon bar / menu |
| F11 / F9 / F8 | filter / curvature / rotation |
| Alt+Enter | fullscreen / windowed |
| F12 (hold) | fast forward |

## Usage

The original game files are **not** included. Put them in a `TRISTAN` folder next to `tristan.exe` (or use `--game <dir>`).

Prebuilt binaries: [Releases](../../releases). Build instructions and details: [PORTING.md](PORTING.md) (Windows: MSYS2 clang64 + `build.bat`; Android: NDK + `android/build_native.sh`, `android/build_apk_manual.sh`).

## Layout

- `src/game/gen/` – generated recompiled game code
- `src/` – host: `host.c` (SDL, input, layout), `video_gl.c` (shaders), `vga.c`, `snd.c`, `opl.c`, `dos.c`, `rt.c`
- `tools/` – recompiler and analysis scripts (Python)
- `android/` – Android project

## Legal

*Tristan* belongs to its respective owners. This is a hobby preservation/porting project and does not distribute the original game data.
