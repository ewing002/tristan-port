/* Tristan launcher (Windows): picks the picture filter, rotation, full screen and curvature,
 * saves them to the same video.cfg the game reads, and starts tristan.exe next to it.
 * Plain Win32, no SDL, so it is a small separate executable (tristan_launcher.exe). */
#include <windows.h>
#include <shlobj.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

#define ID_FILTER 101
#define ID_ROT    102
#define ID_FS     103
#define ID_CURVE  104
#define ID_START  105
#define ID_CANCEL 106
#define ID_AUTO   107

static HWND hFilter, hRot, hFs, hCurve, hStart, hAuto;

/* Rule for all launchers: without any mouse or keyboard input for AUTO_SECONDS the game starts by itself.
 * The countdown is shown on the Start button; any input (anywhere) cancels it. */
#define AUTO_SECONDS 10
#define ID_TIMER 1
#define GRACE_TICKS 10                 /* 1 s after start: the key/click that launched us does not count */
#define TICKS_PER_SEC 10
static const int auto_choices[] = { 0, 3, 5, 10, 15, 20, 30, 60 };      /* seconds, 0 = off */
#define N_AUTO (int)(sizeof auto_choices / sizeof auto_choices[0])
static int auto_secs = AUTO_SECONDS;
static int countdown, ticks, tick_in_second;
static POINT base_pos;

/* real user input: the cursor moved by more than 4 pixels, or a key / mouse button is held down */
static bool user_input(void) {
    POINT p;
    if (GetCursorPos(&p) && (abs(p.x - base_pos.x) > 4 || abs(p.y - base_pos.y) > 4)) return true;
    for (int vk = 1; vk < 255; vk++) if (GetAsyncKeyState(vk) & 0x8000) return true;
    return false;
}

static void save_launcher_cfg(void);
static void show_countdown(void) {
    char t[32];
    if (countdown > 0) snprintf(t, sizeof t, "Start (%d)", countdown); else snprintf(t, sizeof t, "Start");
    SetWindowTextA(hStart, t);
}
static char savedir[MAX_PATH], exedir[MAX_PATH];

static void make_paths(void) {
    char appdata[MAX_PATH] = "";
    SHGetFolderPathA(NULL, CSIDL_APPDATA, NULL, 0, appdata);
    snprintf(savedir, sizeof savedir, "%s\\TristanPort", appdata);
    CreateDirectoryA(savedir, NULL);
    snprintf(savedir + strlen(savedir), sizeof savedir - strlen(savedir), "\\Tristan");
    CreateDirectoryA(savedir, NULL);
    GetModuleFileNameA(NULL, exedir, sizeof exedir);
    char *slash = strrchr(exedir, '\\');
    if (slash) *slash = 0;
}

/* same file and keys as the game (src/host.c: video_load/video_apply) */
static void load_cfg(int *filter, int *rot, int *fs, int *curve) {
    char p[MAX_PATH + 16];
    snprintf(p, sizeof p, "%s\\video.cfg", savedir);
    FILE *f = fopen(p, "r");
    if (!f) return;
    char line[64]; int v;
    while (fgets(line, sizeof line, f)) {
        if (sscanf(line, "filter=%d", &v) == 1 && v >= 0 && v < 4) *filter = v;
        if (sscanf(line, "rotate=%d", &v) == 1) *rot = v & 3;
        if (sscanf(line, "fullscreen=%d", &v) == 1) *fs = v != 0;
        if (sscanf(line, "curve=%d", &v) == 1) *curve = v != 0;
    }
    fclose(f);
}

/* launcher.cfg: the auto-start delay (the picture settings live in the game's video.cfg) */
static void load_launcher_cfg(void) {
    char p[MAX_PATH + 24];
    snprintf(p, sizeof p, "%s\\launcher.cfg", savedir);
    FILE *f = fopen(p, "r");
    if (!f) return;
    char line[64]; int v;
    while (fgets(line, sizeof line, f)) if (sscanf(line, "autostart=%d", &v) == 1 && v >= 0 && v <= 600) auto_secs = v;
    fclose(f);
}

static void save_launcher_cfg(void) {
    char p[MAX_PATH + 24];
    snprintf(p, sizeof p, "%s\\launcher.cfg", savedir);
    int sel = hAuto ? (int)SendMessageA(hAuto, CB_GETCURSEL, 0, 0) : -1;
    FILE *f = fopen(p, "w");
    if (!f) return;
    fprintf(f, "autostart=%d\n", sel >= 0 && sel < N_AUTO ? auto_choices[sel] : auto_secs);
    fclose(f);
}

static void save_cfg(void) {
    save_launcher_cfg();
    char p[MAX_PATH + 16];
    snprintf(p, sizeof p, "%s\\video.cfg", savedir);
    FILE *f = fopen(p, "w");
    if (!f) return;
    int filter = (int)SendMessageA(hFilter, CB_GETCURSEL, 0, 0);
    int rot = (int)SendMessageA(hRot, CB_GETCURSEL, 0, 0);
    fprintf(f, "filter=%d\ncurve=%d\nrotate=%d\nfullscreen=%d\n", filter < 0 ? 3 : filter,
            SendMessageA(hCurve, BM_GETCHECK, 0, 0) == BST_CHECKED,
            rot < 0 ? 0 : rot,
            SendMessageA(hFs, BM_GETCHECK, 0, 0) == BST_CHECKED);
    fclose(f);
}

static void start_game(HWND hwnd) {
    save_cfg();
    char cmd[MAX_PATH + 32];
    snprintf(cmd, sizeof cmd, "\"%s\\tristan.exe\"", exedir);
    STARTUPINFOA si = { sizeof si };
    PROCESS_INFORMATION pi;
    if (CreateProcessA(NULL, cmd, NULL, NULL, FALSE, 0, NULL, exedir, &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
        PostQuitMessage(0);
    } else {
        char msg[MAX_PATH + 80];
        snprintf(msg, sizeof msg, "Could not start tristan.exe in:\n%s", exedir);
        MessageBoxA(hwnd, msg, "Tristan", MB_ICONERROR);
    }
}

static LRESULT CALLBACK wndproc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_TIMER:                                      /* every 100 ms */
        if (countdown > 0) {
            if (ticks < GRACE_TICKS) { ticks++; GetCursorPos(&base_pos); return 0; }
            if (!getenv("TRISTAN_LAUNCHER_TEST") && user_input()) { countdown = 0; KillTimer(hwnd, ID_TIMER); show_countdown(); return 0; }
            if (++tick_in_second >= TICKS_PER_SEC) {
                tick_in_second = 0;
                if (--countdown == 0) { KillTimer(hwnd, ID_TIMER); start_game(hwnd); return 0; }
                show_countdown();
            }
        }
        return 0;
    case WM_COMMAND:
        if (LOWORD(wp) == ID_AUTO && HIWORD(wp) == CBN_SELCHANGE) save_launcher_cfg();
        else if (LOWORD(wp) == ID_START) start_game(hwnd);
        else if (LOWORD(wp) == ID_CANCEL) PostQuitMessage(0);
        return 0;
    case WM_CLOSE:
        PostQuitMessage(0);
        return 0;
    case WM_DESTROY:
        return 0;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

static HWND label(HWND parent, const char *text, int x, int y, int w) {
    return CreateWindowA("STATIC", text, WS_CHILD | WS_VISIBLE, x, y + 3, w, 20, parent, NULL, NULL, NULL);
}

int WINAPI WinMain(HINSTANCE inst, HINSTANCE prev, LPSTR cmdline, int show) {
    (void)prev; (void)cmdline; (void)show;
    make_paths();
    load_launcher_cfg();
    countdown = auto_secs;
    int filter = 3, rot = 0, fs = 1, curve = 0;
    load_cfg(&filter, &rot, &fs, &curve);

    WNDCLASSA wc = { 0 };
    wc.lpfnWndProc = wndproc;
    wc.hInstance = inst;
    wc.hCursor = LoadCursorA(NULL, IDC_ARROW);
    wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
    wc.lpszClassName = "TristanLauncher";
    RegisterClassA(&wc);

    /* size the window so that its client area is 360x268, then centre it on the screen */
    RECT want = { 0, 0, 360, 268 };
    DWORD style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    AdjustWindowRect(&want, style, FALSE);
    int ww = want.right - want.left, wh = want.bottom - want.top;
    int sx = (GetSystemMetrics(SM_CXSCREEN) - ww) / 2, sy = (GetSystemMetrics(SM_CYSCREEN) - wh) / 2;
    HWND w = CreateWindowA("TristanLauncher", "Tristan", style, sx, sy, ww, wh, NULL, NULL, inst, NULL);
    HFONT font = (HFONT)GetStockObject(DEFAULT_GUI_FONT);

    label(w, "Picture filter:", 16, 20, 120);
    hFilter = CreateWindowA("COMBOBOX", "", WS_CHILD | WS_VISIBLE | WS_VSCROLL | CBS_DROPDOWNLIST,
                            150, 16, 180, 120, w, (HMENU)ID_FILTER, inst, NULL);
    const char *filters[] = { "Sharp (nearest)", "Bilinear", "Scanlines", "CRT" };
    for (int i = 0; i < 4; i++) SendMessageA(hFilter, CB_ADDSTRING, 0, (LPARAM)filters[i]);
    SendMessageA(hFilter, CB_SETCURSEL, filter, 0);

    label(w, "Rotation:", 16, 52, 120);
    hRot = CreateWindowA("COMBOBOX", "", WS_CHILD | WS_VISIBLE | WS_VSCROLL | CBS_DROPDOWNLIST,
                         150, 48, 180, 120, w, (HMENU)ID_ROT, inst, NULL);
    const char *rots[] = { "0 degrees", "90 degrees", "180 degrees", "270 degrees" };
    for (int i = 0; i < 4; i++) SendMessageA(hRot, CB_ADDSTRING, 0, (LPARAM)rots[i]);
    SendMessageA(hRot, CB_SETCURSEL, rot, 0);

    label(w, "Auto-start after:", 16, 84, 130);
    hAuto = CreateWindowA("COMBOBOX", "", WS_CHILD | WS_VISIBLE | WS_VSCROLL | CBS_DROPDOWNLIST,
                          150, 80, 180, 160, w, (HMENU)ID_AUTO, inst, NULL);
    int auto_sel = 3;
    for (int i = 0; i < N_AUTO; i++) {
        char t[24];
        if (auto_choices[i] == 0) snprintf(t, sizeof t, "Off"); else snprintf(t, sizeof t, "%d seconds", auto_choices[i]);
        SendMessageA(hAuto, CB_ADDSTRING, 0, (LPARAM)t);
        if (auto_choices[i] == auto_secs) auto_sel = i;
    }
    if (auto_secs != auto_choices[auto_sel]) {              /* a value from the file that is not in the list */
        char t[24]; snprintf(t, sizeof t, "%d seconds", auto_secs);
        auto_sel = (int)SendMessageA(hAuto, CB_ADDSTRING, 0, (LPARAM)t);
    }
    SendMessageA(hAuto, CB_SETCURSEL, auto_sel, 0);

    hFs = CreateWindowA("BUTTON", "Full screen", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX,
                        16, 118, 300, 22, w, (HMENU)ID_FS, inst, NULL);
    SendMessageA(hFs, BM_SETCHECK, fs ? BST_CHECKED : BST_UNCHECKED, 0);

    hCurve = CreateWindowA("BUTTON", "Curved screen", WS_CHILD | WS_VISIBLE | BS_AUTOCHECKBOX,
                           16, 146, 300, 22, w, (HMENU)ID_CURVE, inst, NULL);
    SendMessageA(hCurve, BM_SETCHECK, curve ? BST_CHECKED : BST_UNCHECKED, 0);

    HWND bStart = hStart = CreateWindowA("BUTTON", "Start", WS_CHILD | WS_VISIBLE | BS_DEFPUSHBUTTON,
                                150, 188, 90, 28, w, (HMENU)ID_START, inst, NULL);
    HWND bCancel = CreateWindowA("BUTTON", "Quit", WS_CHILD | WS_VISIBLE,
                                 246, 188, 84, 28, w, (HMENU)ID_CANCEL, inst, NULL);

    HWND all[] = { hFilter, hRot, hAuto, hFs, hCurve, bStart, bCancel };
    for (int i = 0; i < 7; i++) SendMessageA(all[i], WM_SETFONT, (WPARAM)font, TRUE);
    for (HWND c = GetWindow(w, GW_CHILD); c; c = GetWindow(c, GW_HWNDNEXT))
        SendMessageA(c, WM_SETFONT, (WPARAM)font, TRUE);       /* labels too */

    GetCursorPos(&base_pos);
    show_countdown();
    if (countdown > 0) SetTimer(w, ID_TIMER, 100, NULL);
    ShowWindow(w, SW_SHOW);
    UpdateWindow(w);
    {   /* come to the front even when started from another program (same trick as the game) */
        keybd_event(VK_MENU, 0, 0, 0);
        keybd_event(VK_MENU, 0, KEYEVENTF_KEYUP, 0);
        SetWindowPos(w, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
        SetWindowPos(w, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
        SetForegroundWindow(w);
    }
    MSG m;
    while (GetMessageA(&m, NULL, 0, 0) > 0) {
        if (!IsDialogMessageA(w, &m)) { TranslateMessage(&m); DispatchMessageA(&m); }
    }
    return 0;
}
