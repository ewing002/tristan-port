# Tristan (Amtex / LittleWing, 1992, DOS) – native port

Goal: a native C + SDL2 version of the DOS `TRIST256.EXE` (the 256-colour build) for Windows and Android. The finished program contains **no x86 emulator and no DOS or Sound Blaster emulation**. It reads the original game files (`TRIST256.EXE`, `RES.LIB`, `SOUNDS.LIB`, …); the sources do not include them.

Method: the same as for the Pinball Dreams and Moonstone ports – static recompilation (x86 → C), with native layers in place of the hardware and DOS.

## Reconnaissance (2026-11-26)

| Item | Finding |
|---|---|
| `TRISTAN.EXE` | Launcher: starts `TRIST16.EXE` or `TRIST256.EXE` according to `TRISTAN.CFG`. The port runs `TRIST256.EXE` directly. |
| `TRIST256.EXE` | 197,706 bytes, uncompressed MZ, 3207 relocations. **Zortech C 3.0r1**, large model, ~120 code segments, ~42,000 instructions, DGROUP = `269B`. 386 instructions in a few places (32-bit multiply/divide, `lfs`/`lgs`, `rep movsd`), x87 FPU code in the floating-point library. Originally a Macintosh game: the code emulates Mac-style APIs (NewHandle, DrawPicture, PICT); resources are in `RES.LIB`. |
| Graphics | VESA 640×480×256 (mode 101h), 64 KB banked window (`int 10h/4F05`). The table does not scroll; it fits on one screen. |
| Memory | EMS (`int 67h`) – 256 pages; no XMS request if EMS is present. The C library walks the DOS MCB chain (`int 21h/52h`) to find its own PSP. |
| Timer | Own `int 8` handler, PIT channel 0 divisor 19888 = **60 Hz**. |
| Keyboard | Zortech `int_intercept`: a `call far` thunk built at run time on `int 9`; the handler keeps a scancode table (DS:B1C2), also reads the flippers from the BIOS shift byte (0040:0017), then chains to the BIOS. |
| Mouse | `int 33h` (position/button polling): the F2 icon bar can be used with the mouse. |
| Sound | `TRISTAN.CFG` `Sound = 1` → Sound Blaster. Linked into the exe: **CT-VOICE.DRV** (`256E:0000`, digital samples from `SOUNDS.LIB`) and **SBFMDRV** (`2423:0000`, AdLib mode: FM effects from `FM.LIB`/`SOUNDS.INS`). Sound=2 is the PC speaker (`PCSNDS.LIB`), Sound=3 AdLib. |
| `int86()` | Zortech `int86`/`int86x` "call" the interrupt vector with an `iret` (`2618:00A3`, `2618:010A`); the recompiler handles this specially (`re/special.txt`). |

## Architecture

1. **Static recompilation** (`tools/recomp.py`, the Moonstone recompiler extended to multiple segments):
   - every function is identified by (segment, offset); direct far calls become C calls, the return address is checked against the emulated stack (`CALLF`/`CHKRETF`);
   - 32-bit registers and operations (`EAX`…`EDX`, `op_*32`), `FS`/`GS`, `enter`/`leave`;
   - x87: double-precision floating-point stack (`fpu_*` in `rt.c`);
   - Zortech switch tables: bounded tables found via `cmp`/`repne scasw` become a C `switch`; targets read at run time use `table_targets`;
   - far code pointers stored in the data area (relocated segment + offset) automatically become entry points;
   - `re/native.txt`: functions replaced by hand-written C (currently the CT-VOICE entry point);
   - output: `src/game/gen/code_0..11.c`, `code_table.c`, `code.h` (1294 functions).
2. **Native layers** (`src/`):
   - `rt.c` – registers, memory split into 16 KB pages (the VGA window and the EMS page frame by pointer swapping), string operations, x87, call dispatcher, interrupts (native BIOS: `int 10h/16h/1Ah/33h`, key buffer, shift byte), PIT, timing (70 Hz frame, 60 Hz game timer), run-time thunks (`int_intercept`);
   - `dos.c` – `int 21h`: files (case-insensitive lookup; writes go to the save folder, copied on first write), memory blocks with an MCB chain, console input from the BIOS buffer, program loader;
   - `vga.c` – VGA (text, 13h, planar) and **VESA SVGA** (4F00/01/02/05/06/07), bank switching → SDL texture;
   - `ems.c` – EMS 4.0 subset, 4 MB; XMS reported as "not installed";
   - `snd.c` – **native CT-VOICE** (VOC blocks, status word, mixing at 48 kHz), OPL2 ports (388h/389h) → `opl.c` native FM synthesizer (from the Moonstone port);
   - `host.c` – SDL2: window (4:3, black border), keyboard (PC scancodes), absolute mouse, **touch controls**, sound, test switches, Android file handling.

## Status (2026-11-26)

- **Windows: playable.** Title picture, attract mode, high-score table, F2 icon bar, multiplayer, a full game to the end, Sound Blaster effects. 30 s of game time runs in ~2.4 s (`--fast`), i.e. ~12× real time.
- **Android:** `Tristan.apk` (arm64-v8a, armeabi-v7a, x86_64; aligned to 16 KB pages). Runs in landscape and portrait; in portrait the picture is on top with touch buttons below.
- **Image filters** (OpenGL 2.1 / GLES 2.0 shader, `src/video_gl.c`): sharp, bilinear, scanline, CRT (scanline + RGB mask + glow + vignette), each with optional screen curvature (rounded corners). The picture can be rotated in 90° steps (the curvature follows the screen; mouse and touch follow the rotation). The settings (filter, curvature, rotation) are stored in the save folder (`video.cfg`). Without OpenGL a plain SDL renderer is used (sharp/bilinear only, with rotation). On a desktop with a tall window the picture is centred; touch buttons only appear when the screen is touched.
- Not tried: entering and saving a high-score record (saving goes to the save folder), AdLib and PC-speaker modes, the mouse cursor event handler (`int 33h/0Ch`; the game also works by polling).

## Controls

| Key | Function |
|---|---|
| F2 | icon bar: quit, …, sound on/off, number of players, **ball = start game** (arrows + Enter or mouse click) |
| Enter (hold) | plunger |
| Left / right Shift | left / right flipper |
| Space | nudge |
| Alt+Enter | fullscreen / windowed (starts fullscreen by default and remembers the choice; `--windowed`, `--fullscreen`) |
| F11 | image filter: sharp → bilinear → scanline → CRT |
| F9 | screen curvature on/off |
| F8 | rotate the picture in 90° steps (0 → 90 → 180 → 270, clockwise). Command line: `--rotate 90` |
| F12 (hold) | fast forward |

The keys can be changed in `TRISTAN.CFG` (scancodes).

**Touch (Android), landscape:** the left half of the picture (or the black bar beside it) = left flipper, the right half = right flipper; the top of the right-hand panel (TRISTAN lettering) = F2; the middle of the panel (dragon picture) = next image filter; the bottom of the panel (score display) = plunger, hold to pull; three fingers on the flippers = nudge; icons in the icon bar can also be tapped; Back button = F2.

**Portrait:** the picture on top, buttons below: menu (F2), nudge, filter; at the bottom left flipper, plunger (hold to pull), right flipper. Tapping the picture works as a mouse here as well (icon bar).

## Building and running

Windows (MSYS2 clang64: clang, cmake, ninja, SDL2):
```
build.bat        → <output>\tristan.exe + TRISTAN\ (the original game files)
```
The program looks for `TRIST256.EXE` in its own folder, in its `TRISTAN` subfolder, or under `--game <dir>`. Saves and log: `%APPDATA%\TristanPort\Tristan\` (`tristan.log`).

Android (NDK r27c, SDL2 2.30.11 source):
```
sh android/build_native.sh          libSDL2.so + libmain.so, 3 ABIs -> android/app/jniLibs
sh android/build_apk_manual.sh      APK without Gradle (javac, d8, aapt2, zipalign, apksigner)
```
The APK is signed with the debug key (`~/.android/debug.keystore`) and can be installed directly. A Gradle project (`android/build_apk.sh`) is also included, but two of its dependencies are missing in offline mode.
The APK contains the game files (assets/TRISTAN, copied to internal storage on first start); if there are files in `Android/data/org.tristanport.tristan/files/TRISTAN`, those are used instead.

Developer switches: `--headless`, `--fast`, `--nosound`, `--wav f.wav`, `--shot F f.bmp`, `--key F scancode(hex)`, `--hold F length scancode`, `--click F x y`, `--filtershot F f.bmp filter curvature`, `--layoutshot F f.bmp W H` (full frame with buttons, e.g. a portrait phone size), `--filter N`, `--curve 0/1`, `--nogl`, `--bt F` (backtrace from the emulated stack), `--exit F`, `--args "..."`. `TRISTAN_WATCH=<linear address>` logs changes of one byte. On exit the log prints statistics (interrupts, ports, "hot" functions).

Regeneration: `py -I tools/recomp.py ../TRIST256.EXE re/entries.txt src/game/gen --sweep` (`tools/autoentries.sh` adds unknown indirect targets found at run time).

## Bugs fixed during the port (recompiler)

- For the memory-operand forms of `rcl`/`rcr` with `D0`/`D1` (shift by 1) capstone reports a shift count of 0 → the 32-bit shifts did nothing (infinite loop in the physics normalisation). The `D0`/`D1` opcodes now always mean 1.
- A C expression like `0x1c2e+2` looks like a hexadecimal floating-point literal → it is written with spaces.
- Overlapping instructions (a wrong switch-table guess) → the continuation that does not directly follow also gets a label.

## Launcher and size

- `tristan_launcher.exe` (Win32, no SDL, ~10 KB): lets you set the image filter, rotation, fullscreen and curvature before the game. The `Start` button saves the settings into the game's `video.cfg` and starts `tristan.exe`.
- `tristan.exe` is ~11.4 MB, mostly the recompiled game code, the rest is statically linked SDL2. `-Os` would save ~0.6 MB, but the game would be ~30% slower, so `-O3` stays. Garbage collection of sections (`--gc-sections`) and strip are enabled.
- Launcher rule: if you touch neither mouse nor keyboard for 10 seconds, it starts the game by itself (the Start button counts down, any input stops it). Testable with the `TRISTAN_LAUNCHER_TEST=1` environment variable, which disables input watching.
- The auto-start delay can be set in the launcher (Off / 3 / 5 / 10 / 15 / 20 / 30 / 60 s) and is stored in `launcher.cfg` (`autostart=<s>`, 0 = off) in the save folder. Default: 10 s.

## Portrait / rotated layout (split picture)

- On a PC the original 4:3 picture is shown by default (and when rotated by 180°, upside down).
- Rotated by 90° / 270° with F8, the picture is cut into pieces and the whole layout is turned (the window stays landscape): the table large, below it the dot-matrix display (DMD) and the backglass, on the game's own blue (0,0,239) background. No buttons.
- On Android (portrait screen) the layout is upright with touch buttons below (menu, nudge, filter; left flipper, plunger, right flipper), the backglass picture inside the plunger button and the arrow below it. Buttons also appear on a PC if the screen is touched in a portrait window.
- Missing frame edges of the pieces are filled with the mirrored border of the opposite side (table top ↔ bottom, backglass top ↔ bottom, DMD top ↔ bottom).
- Source rectangles: `host.c` `SRC_TABLE/SRC_DMD/SRC_GLASS`; the shader's `u_rect` uniform selects a part, `glv_part` rotates piece by piece.
- Test: `tristan.exe --rotate 90 --layoutshot <frame> out.bmp 2000 837` (`TRISTAN_TOUCH=1` = with buttons).

Touch buttons are shown only on the table screen (the intro/title pictures are shown whole, without buttons).
On a landscape Android screen the original picture is in the middle with a button column on each side: on the left menu + plunger (arrow) and a large left flipper, on the right nudge + filter and a large right flipper. Test: `TRISTAN_TOUCH=1 tristan.exe --rotate 0 --layoutshot 3000 out.bmp 2340 1080`.
