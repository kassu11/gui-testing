#include <windows.h>

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd) {
    ShellExecute(NULL, "open", "calc.exe", NULL, NULL, SW_SHOWNORMAL);
    return 0;
}
