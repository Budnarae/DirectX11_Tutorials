//--------------------------------------------------------------------------------------
// File: Tutorial00.cpp
//
// This tutorial sets up a windows application with a window and a message pump
//
// Copyright (c) Microsoft Corporation. All rights reserved.
//--------------------------------------------------------------------------------------
#include <windows.h>
#include "resource.h"
#include "display.hpp"
#include "render.hpp"

//--------------------------------------------------------------------------------------
// Entry point to the program. Initializes everything and goes into a message processing 
// loop. Idle time is used to render the scene.
//--------------------------------------------------------------------------------------
int WINAPI wWinMain( HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nCmdShow )
 {
    UNREFERENCED_PARAMETER( hPrevInstance );
    UNREFERENCED_PARAMETER( lpCmdLine );

    if (FAILED(InitWindow(hInstance, nCmdShow)))
    {
        MessageBox(nullptr, L"InitWindow() 실패", L"에러", MB_OK);
        return 0;
    }

    if (FAILED(InitDevice()))
    {
        MessageBox(nullptr, L"InitDevice() 실패", L"에러", MB_OK);
        CleanupDevice();
        return 0;
    }

    // Main message loop
    MSG msg = {0};
    while( WM_QUIT != msg.message )
    {
        if ( PeekMessage( &msg, NULL, 0, 0, PM_REMOVE) )
        {
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
        else
        {
            Render();
        }
    }

    CleanupDevice();

    return ( int )msg.wParam;
}

