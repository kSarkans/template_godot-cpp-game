#pragma once

#if defined(__linux__)
    #define GDX_SHARED_EXPROT __attribute__((visibility("default")))
    #define GDX_SHARED_IMPROT
#elif defined(_WIN32) || defined(WIN32)
    #define GDX_SHARED_EXPROT __declspec(dllexport)
    #define GDX_SHARED_IMPROT __declspec(dllimport)
#else
    #warning "Undefined platform. Shared export/import macros are disabled."
    #define GDX_SHARED_EXPROT
    #define GDX_SHARED_IMPROT
#endif
