# Tristan (Amtex / LittleWing, 1992, DOS) – natív port

Cél: a DOS-os `TRIST256.EXE` (256 színű változat) natív C + SDL2 változata Windowsra és Androidra. A kész programban **nincs x86-emulátor, sem DOS-, sem Sound Blaster-emuláció**. A program az eredeti játékfájlokat olvassa (`TRIST256.EXE`, `RES.LIB`, `SOUNDS.LIB`, …), ezeket nem tartalmazza a forrás.

Módszer: ugyanaz, mint a Pinball Dreams és a Moonstone portnál – statikus rekompiláció (x86 → C), a hardver és a DOS helyén natív rétegek.

## Felderítés (2026-11-26)

| Elem | Megállapítás |
|---|---|
| `TRISTAN.EXE` | Indító: a `TRISTAN.CFG` alapján elindítja a `TRIST16.EXE`-t vagy a `TRIST256.EXE`-t. A port közvetlenül a `TRIST256.EXE`-t futtatja. |
| `TRIST256.EXE` | 197 706 bájt, nem tömörített MZ, 3207 relokáció. **Zortech C 3.0r1**, large modell, ~120 kódszegmens, ~42 000 utasítás, DGROUP = `269B`. 386-os utasítások kevés helyen (32 bites szorzás/osztás, `lfs`/`lgs`, `rep movsd`), x87 FPU-kód a lebegőpontos könyvtárban. Eredetileg Macintosh-játék: a kód Mac-stílusú API-kat (NewHandle, DrawPicture, PICT) emulál, az erőforrások a `RES.LIB`-ben vannak. |
| Grafika | VESA 640×480×256 (101h mód), 64 KB-os bankváltós ablak (`int 10h/4F05`). A tábla nem görög, egy képernyőn van. |
| Memória | EMS (`int 67h`) – 256 lap; XMS-t nem kér, ha van EMS. A C-könyvtár a DOS MCB-láncot (`int 21h/52h`) járja be a saját PSP-je kereséséhez. |
| Időzítő | Saját `int 8` kezelő, PIT 0-s csatorna 19888-as osztó = **60 Hz**. |
| Billentyűzet | Zortech `int_intercept`: futás közben épített `call far` csonk (thunk) az `int 9`-re; a kezelő scancode-táblát vezet (DS:B1C2), a flippereket a BIOS shift-bájtjából (0040:0017) is olvassa, majd a BIOS-ra láncol. |
| Egér | `int 33h` (pozíció/gomb lekérdezés): az F2-es ikonsor egérrel is kezelhető. |
| Hang | `TRISTAN.CFG` `Sound = 1` → Sound Blaster. Az exe-be linkelve: **CT-VOICE.DRV** (`256E:0000`, digitális minták a `SOUNDS.LIB`-ből) és **SBFMDRV** (`2423:0000`, AdLib-mód: FM-effektek `FM.LIB`/`SOUNDS.INS`). Sound=2 PC-hangszóró (`PCSNDS.LIB`), Sound=3 AdLib. |
| `int86()` | A Zortech `int86`/`int86x` egy `iret`-tel „hívja” a megszakításvektort (`2618:00A3`, `2618:010A`); ezt a rekompiláló külön kezeli (`re/special.txt`). |

## Architektúra

1. **Statikus rekompiláció** (`tools/recomp.py`, a Moonstone-féle rekompilálóból többszegmensesre bővítve):
   - minden függvény azonosítója (szegmens, offszet); a közvetlen far hívások C-hívások, a visszatérési címet az emulált verem ellenőrzi (`CALLF`/`CHKRETF`);
   - 32 bites regiszterek és műveletek (`EAX`…`EDX`, `op_*32`), `FS`/`GS`, `enter`/`leave`;
   - x87: duplapontos lebegőpontos verem (`fpu_*` az `rt.c`-ben);
   - Zortech-switch-táblák: a `cmp`/`repne scasw` alapján korlátozott táblákból C `switch`, a futás közben olvasott célra (`table_targets`);
   - az adatterületen tárolt far kódmutatók (relokált szegmens + offszet) automatikusan belépési pontok;
   - `re/native.txt`: kézzel írt C-vel helyettesített függvények (jelenleg a CT-VOICE belépési pontja);
   - kimenet: `src/game/gen/code_0..11.c`, `code_table.c`, `code.h` (1294 függvény).
2. **Natív rétegek** (`src/`):
   - `rt.c` – regiszterek, 16 KB-os lapokra osztott memória (a VGA-ablak és az EMS-lapkeret mutatócserével), sztringműveletek, x87, hívásdiszpécser, megszakítások (natív BIOS: `int 10h/16h/1Ah/33h`, billentyűpuffer, shift-bájt), PIT, időzítés (70 Hz képkocka, 60 Hz játékidőzítő), futásidejű thunkok (`int_intercept`);
   - `dos.c` – `int 21h`: fájlok (kis-/nagybetűtől független keresés; írás a mentési mappába, másolás első íráskor), memóriablokkok MCB-lánccal, konzolbemenet a BIOS-pufferből, programbetöltő;
   - `vga.c` – VGA (szöveg, 13h, planáris) és **VESA SVGA** (4F00/01/02/05/06/07), bankváltás → SDL-textúra;
   - `ems.c` – EMS 4.0 részhalmaz, 4 MB; XMS „nincs telepítve”;
   - `snd.c` – **natív CT-VOICE** (VOC-blokkok, állapotszó, keverés 48 kHz-en), OPL2-portok (388h/389h) → `opl.c` natív FM-szintetizátor (a Moonstone portból);
   - `host.c` – SDL2: ablak (4:3, fekete keret), billentyűzet (PC scancode), abszolút egér, **érintéses vezérlés**, hang, tesztkapcsolók, Android-fájlkezelés.

## Állapot (2026-11-26)

- **Windows: játszható.** Címkép, vonzó mód (attract), rekordtábla, F2-es ikonsor, többjátékos mód, teljes játék játék végéig, Sound Blaster-hangeffektek. 30 s játékidő ~2,4 s alatt fut le (`--fast`), azaz ~12× valós idő.
- **Android:** `D:\ai\compiled\Tristan\Tristan.apk` (arm64-v8a, armeabi-v7a, x86_64; 16 KB-os lapokra igazítva). Fekvő és álló helyzetben is fut; állóban a kép felül van, alatta érintőgombok.
- **Képszűrők** (OpenGL 2.1 / GLES 2.0 shader, `src/video_gl.c`): éles, bilineáris, scanline, CRT (scanline + RGB-maszk + ragyogás + vignetta), mindegyikhez kapcsolható képernyőgörbület (lekerekített sarkokkal). A kép 90°-onként forgatható (a görbület a képernyőhöz igazodik, az egér és az érintés követi a forgatást). A beállítás (szűrő, görbület, forgatás) a mentési mappában van (`video.cfg`). Ha nincs OpenGL, sima SDL-renderer fut (csak éles/bilineáris, forgatással). Asztali gépen magas ablakban a kép középre kerül; az érintőgombok csak érintőképernyő használatakor jelennek meg.
- Nem kipróbált: rekord bejegyzése és mentése (a mentés a mentési mappába megy), AdLib- és PC-hangszóró-mód, egérkurzor-eseménykezelő (`int 33h/0Ch`, a játék lekérdezéssel is működik).

## Irányítás

| Billentyű | Funkció |
|---|---|
| F2 | ikonsor: kilépés, …, hang be/ki, játékosszám, **golyó = játék indítása** (nyilak + Enter vagy egérkattintás) |
| Enter (tartva) | indítórugó |
| bal / jobb Shift | bal / jobb flipper |
| Space | lökés (nudge) |
| Alt+Enter | teljes képernyő / ablak (alapból teljes képernyőn indul, a választást megjegyzi; `--windowed`, `--fullscreen`) |
| F11 | képszűrő: éles → bilineáris → scanline → CRT |
| F9 | képernyőgörbület be/ki |
| F8 | kép forgatása 90°-onként (0 → 90 → 180 → 270, óramutató szerint); 90/270-nél ablakos módban az ablak álló alakú lesz (pl. elforgatott monitorhoz). Parancssorból: `--rotate 90` |
| F12 (tartva) | gyorsítás |

A billentyűk a `TRISTAN.CFG`-ben állíthatók (scancode-ok).

**Érintés (Android), fekvő helyzet:** a kép (vagy a mellette lévő fekete sáv) bal fele = bal flipper, jobb fele = jobb flipper; a jobb oldali panel teteje (TRISTAN-felirat) = F2; a panel közepe (sárkányos kép) = következő képszűrő; a panel alja (pontkijelző) = rugó, tartva húzza; három ujj a flippereken = lökés; az ikonsor ikonjai koppintással is választhatók; vissza gomb = F2.

**Álló helyzet:** felül a kép, alatta gombok: menü (F2), lökés, képszűrő; lent bal flipper, rugó (tartva húzza), jobb flipper. A képre koppintás itt is egérként működik (ikonsor).

## Fordítás és futtatás

Windows (MSYS2 clang64: clang, cmake, ninja, SDL2):
```
build.bat        → D:\ai\compiled\Tristan\tristan.exe + TRISTAN\ (az eredeti játékfájlok)
```
A program a saját mappájában, annak `TRISTAN` almappájában vagy `--game <mappa>` alatt keresi a `TRIST256.EXE`-t. Mentések és napló: `%APPDATA%\TristanPort\Tristan\` (`tristan.log`).

Android (NDK r27c: `C:\Android\ndk\27.2.12479018`, SDL2 2.30.11 forrás: `D:\ai\workdir\tristan\SDL2`):
```
sh android/build_native.sh          libSDL2.so + libmain.so, 3 ABI -> android/app/jniLibs
sh android/build_apk_manual.sh      APK Gradle nélkül (javac, d8, aapt2, zipalign, apksigner) -> D:\ai\compiled\Tristan\Tristan.apk
```
Az APK debug-kulccsal van aláírva (`~/.android/debug.keystore`), közvetlenül telepíthető. A Gradle-projekt (`android/build_apk.sh`) is megvan, de offline módban hiányzik két függősége.
Az APK tartalmazza a játékfájlokat (assets/TRISTAN, első induláskor a belső tárba másolja); ha az `Android/data/org.tristanport.tristan/files/TRISTAN` mappában vannak fájlok, azokat használja.

Fejlesztői kapcsolók: `--headless`, `--fast`, `--nosound`, `--wav f.wav`, `--shot F f.bmp`, `--key F scancode(hex)`, `--hold F hossz scancode`, `--click F x y`, `--filtershot F f.bmp szűrő görbület`, `--layoutshot F f.bmp W H` (teljes képkocka gombokkal, pl. álló telefonméret), `--filter N`, `--curve 0/1`, `--nogl`, `--bt F` (visszakövetés az emulált veremből), `--exit F`, `--args "..."`. `TRISTAN_WATCH=<lineáris cím>` egy bájt változásait naplózza. Kilépéskor a napló statisztikát ír (megszakítások, portok, „forró” függvények).

Újragenerálás: `py -I tools/recomp.py ../TRIST256.EXE re/entries.txt src/game/gen --sweep` (a `tools/autoentries.sh` futás közben talált ismeretlen közvetett célokat vesz fel).

## Hibák, amelyeket a port közben javítottam (rekompiláló)

- A capstone a `D0`/`D1` (léptetés 1-gyel) memóriaoperandusos `rcl`/`rcr` alakjánál 0-t ad léptetésszámnak → a 32 bites léptetések nem léptek (végtelen ciklus a fizika normalizálásában). Most a `D0`/`D1` opkód mindig 1.
- `0x1c2e+2` alakú C-kifejezés hexadecimális lebegőpontos literálnak látszik → szóközzel írom.
- Átfedő utasítások (rossz switch-tábla-tipp) → a nem közvetlenül következő folytatásnak is van címke.

## Launcher és méret

- `tristan_launcher.exe` (Win32, SDL nélkül, ~10 KB): a játék előtt beállítható a képszűrő, a forgatás, a teljes képernyő és a görbület. A `Start` gombbal a beállítást a játék `video.cfg`-jébe menti, és elindítja a `tristan.exe`-t.
- A `tristan.exe` ~11,4 MB. Ebből a rekompilált játékkód a nagy rész, a többi a statikusan linkelt SDL2. `-Os` optimalizálással ~0,6 MB-ot lehetne spórolni, de a játék ~30%-kal lassabb lenne, ezért `-O3` marad. A szemétgyűjtés (`--gc-sections`) és a strip be van kapcsolva.
- A launcher szabálya: ha 10 másodpercig nem nyúlsz egérhez vagy billentyűhöz, magától elindítja a játékot (a Start gombon visszaszámlál, bármilyen bemenet leállítja). Tesztelhető a `TRISTAN_LAUNCHER_TEST=1` környezeti változóval, ami kikapcsolja a bemenet-figyelést.
- Az automatikus indítás ideje a launcherben állítható (Ki / 3 / 5 / 10 / 15 / 20 / 30 / 60 mp), a `launcher.cfg`-ben (`autostart=<mp>`, 0 = ki) tárolódik a mentési mappában. Alapérték: 10 mp.

## Álló / forgatott elrendezés (osztott kép)

- PC-n alapból (és 180°-os, fejjel lefelé forgatásnál) az eredeti 4:3-as kép látszik.
- F8-cal 90° / 270°-ra forgatva a kép darabokra vágva jelenik meg, az egész elrendezés elforgatva (az ablak marad fekvő):
  asztal nagyban, mellette/alatta pontkijelző (DMD) és hátlap, az eredeti kék (0,0,239) háttéren. Gombok nincsenek.
- Androidon (álló képernyő) az elrendezés álló, alatta az érintőgombok (menü, lökés, szűrő; bal flipper, rugó, jobb flipper),
  a rugógombban a hátlap képe, alatta a nyíl. Gombok PC-n is megjelennek, ha álló ablakban érintés történt.
- Forrás-téglalapok: `host.c` `SRC_TABLE/SRC_DMD/SRC_GLASS`; a shader `u_rect` uniformja választ ki egy részt, `glv_part` darabonként forgat.
- Teszt: `tristan.exe --rotate 90 --layoutshot <frame> out.bmp 2000 837` (`TRISTAN_TOUCH=1` = gombokkal).

Az érintőgombok csak a táblaképernyőn látszanak (a kezdő/cím képek egészben, gombok nélkül jelennek meg).
Androidon fekvő képernyőn az eredeti kép középen, két oldalt gombsor: balra menü + rugó (nyíl) és nagy bal flipper,
jobbra lökés + szűrő és nagy jobb flipper. Teszt: `TRISTAN_TOUCH=1 tristan.exe --rotate 0 --layoutshot 3000 out.bmp 2340 1080`.
