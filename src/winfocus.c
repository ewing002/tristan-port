/* Windows: bring the game window to the front when it is started by another program (the launcher's
 * automatic start happens while another window has the focus, and Windows then keeps the new window behind). */
#ifdef _WIN32
#include <windows.h>
#include <SDL.h>
#include <SDL_syswm.h>

void win_force_foreground(SDL_Window *w) {
    SDL_SysWMinfo info;
    SDL_VERSION(&info.version);
    if (!w || !SDL_GetWindowWMInfo(w, &info)) return;
    HWND h = info.info.win.window;
    /* a synthetic Alt press lets this process take the foreground; the topmost toggle raises above everything */
    keybd_event(VK_MENU, 0, 0, 0);
    keybd_event(VK_MENU, 0, KEYEVENTF_KEYUP, 0);
    HWND fg = GetForegroundWindow();
    DWORD fgthread = fg ? GetWindowThreadProcessId(fg, NULL) : 0, me = GetCurrentThreadId();
    if (fgthread && fgthread != me) AttachThreadInput(me, fgthread, TRUE);
    ShowWindow(h, SW_SHOW);
    SetWindowPos(h, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
    SetWindowPos(h, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
    BringWindowToTop(h);
    SetForegroundWindow(h);
    SetFocus(h);
    if (fgthread && fgthread != me) AttachThreadInput(me, fgthread, FALSE);
}
#else
#include <SDL.h>
void win_force_foreground(SDL_Window *w) { (void)w; }
#endif
