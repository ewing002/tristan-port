# Tristan – natív port / native port

**HU** – A *Tristan* (Amtex / LittleWing, 1992, DOS flipper) natív portja. Az eredeti `TRIST256.EXE` x86 kódját statikusan C-be fordítottam vissza (rekompiláció), a gépfüggő részeket (VGA, hang, billentyűzet, egér, DOS-hívások) SDL2-vel pótoltam. Fut Windowson és Androidon.

**EN** – A native port of *Tristan* (Amtex / LittleWing, 1992, DOS pinball). The x86 code of the original `TRIST256.EXE` was statically recompiled to C; VGA, sound, input and DOS services are provided by an SDL2 host. Runs on Windows and Android.

## Funkciók / Features

- Sound Blaster hang, vonzó mód, rekordtábla, többjátékos mód / SB sound, attract mode, high scores, multiplayer
- GPU-s képszűrők (OpenGL 2.1 / GLES 2.0): éles, bilineáris, scanline, CRT, képernyőgörbület / GPU filters incl. CRT and screen curvature
- Forgatás 90°-onként (F8), teljes képernyő (Alt+Enter) / rotation and fullscreen
- Android: érintőgombok, álló és fekvő elrendezés / touch controls, portrait and landscape layouts
- Win32 launcher 10 mp-es automatikus indítással / launcher with 10 s auto-start

## Irányítás / Controls (PC)

| Billentyű | Funkció |
|---|---|
| bal / jobb Shift | bal / jobb flipper |
| Enter (tartva) | indítórugó / plunger |
| Space | lökés / nudge |
| F2 | ikonsor, menü / menu |
| F11 / F9 / F8 | szűrő / görbület / forgatás |
| Alt+Enter | teljes képernyő / fullscreen |
| F12 (tartva) | gyorsítás / fast forward |

## Használat / Usage

Az eredeti játékfájlokat **nem** tartalmazza a repó. Tedd őket egy `TRISTAN` mappába a `tristan.exe` mellé (vagy `--game <mappa>`).
The original game files are **not** included. Put them in a `TRISTAN` folder next to `tristan.exe` (or use `--game <dir>`).

Kész build: [Releases](../../releases). Fordítás és részletek: [PORTING.md](PORTING.md) (Windows: MSYS2 clang64 + `build.bat`; Android: NDK + `android/build_native.sh`, `android/build_apk_manual.sh`).

## Felépítés / Layout

- `src/game/gen/` – a rekompilált játékkód (generált) / generated recompiled code
- `src/` – host: `host.c` (SDL, bemenet, elrendezés), `video_gl.c` (shaderek), `vga.c`, `snd.c`, `opl.c`, `dos.c`, `rt.c`
- `tools/` – a rekompilátor és elemző szkriptek (Python) / recompiler and analysis scripts
- `android/` – Android projekt / Android project

## Jogi megjegyzés / Legal

A *Tristan* az Amtex / LittleWing tulajdona. Ez a projekt hobbi célú megőrzési/portolási munka, az eredeti játékadatokat nem terjeszti.
*Tristan* belongs to its respective owners. This is a hobby preservation/porting project and does not distribute the original game data.
