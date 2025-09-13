#pragma once

#include <windows.h>
#include "resource.h"

//--------------------------------------------------------------------------------------
// for windows application
//--------------------------------------------------------------------------------------

extern HINSTANCE	g_hInst;
extern HWND			g_hWnd;

HRESULT				InitWindow(HINSTANCE hInstance, int nCmdShow);	// Register class and create window
LRESULT CALLBACK    WndProc(HWND, UINT, WPARAM, LPARAM);			// Called every time the application receives a message