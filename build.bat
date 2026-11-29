@echo off
rem Builds the Windows port (needs MSYS2 clang64: clang, cmake, ninja, SDL2) and puts the finished,
rem runnable result into D:\ai\compiled\Tristan (tristan.exe + the original game files in TRISTAN\).
rem Build intermediates stay in build\ in this project folder.
set PATH=C:\msys64\clang64\bin;%PATH%
set DEST=D:\ai\compiled\Tristan
if not exist build\build.ninja cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=clang
cmake --build build || exit /b 1
if not exist "%DEST%" mkdir "%DEST%"
rem a running tristan.exe locks the file: close the game before building
copy /y build\tristan.exe "%DEST%\tristan.exe" || exit /b 1
if not exist "%DEST%\TRISTAN" mkdir "%DEST%\TRISTAN"
for %%f in (TRIST256.EXE RES.LIB SOUNDS.LIB SOUNDS.INS FM.LIB PCSNDS.LIB TRISTAN.CFG README.DOC) do copy /y "%~dp0..\%%f" "%DEST%\TRISTAN\%%f" >nul
copy /y build\tristan_launcher.exe "%DEST%\tristan_launcher.exe" >nul || exit /b 1
echo Done: %DEST%
