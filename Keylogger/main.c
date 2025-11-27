#include <Windows.h>
#include <stdio.h>

#define MONITOR_TIME    20000
#define WM_KEYDOWN      0x0100
#define WM_KEYUP        0x0101

BOOL isFullScreen =     FALSE;

/*
LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    wchar_t msg[32];
    switch (uMsg)
    {
    case WM_SYSKEYDOWN:
        printf(msg, L"WM_SYSKEYDOWN: 0x%x\n", wParam);
        OutputDebugString(msg);
        break;

    case WM_SYSCHAR:
        printf(msg, L"WM_SYSCHAR: %c\n", (wchar_t)wParam);
        OutputDebugString(msg);
        break;

    case WM_SYSKEYUP:
        printf(msg, L"WM_SYSKEYUP: 0x%x\n", wParam);
        OutputDebugString(msg);
        break;

    case WM_KEYDOWN:
        printf(msg, L"WM_KEYDOWN: 0x%x\n", wParam);
        OutputDebugString(msg);
        break;

    case WM_KEYUP:
        printf(msg, L"WM_KEYUP: 0x%x\n", wParam);
        OutputDebugString(msg);
        break;

    case WM_CHAR:
        printf(msg, L"WM_CHAR: %c\n", (wchar_t)wParam);
        OutputDebugString(msg);
        break;

    }
    return DefWindowProc(m_hwnd, uMsg, wParam, lParam);
}
*/

void KeyboardLogger(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_KEYDOWN || msg == WM_KEYUP) {
        // ToDo: Start logging key strokes.
    }
}

LRESULT CALLBACK HostWndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam)
{
    switch (message)
    {
    case WM_KEYDOWN:
        if (wParam == VK_ESCAPE)
        {
            if (isFullScreen)
            {
                GoPartialScreen();
            }
        }
        break;

        // ...
    default:
        return DefWindowProc(hWnd, message, wParam, lParam);
    }
    return 0;
}

int main(void) {

    // HANDLE hThread = NULL;
    // DWORD dwThreadId = NULL;

    // hThread = CreateThread(NULL, NULL, (LPTHREAD_START_ROUTINE)KeyboardLogger, NULL, NULL, &dwThreadId);
    /*
    if (hThread) {
        printf("Capturing key strokes on the following thread: %d\n", dwThreadId);
        WaitForSingleObject(hThread, (MONITOR_TIME / 1000));
    }
    */
    MSG msg;
    while ( GetMessage(&msg, NULL, 0, 0) ) {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    return 0;
}