#pragma once

#include <gdxapi.hpp>

// If you use multiple libraries that communicate with each other,
// don't forget about export/import macros. Of course, if you plan
// to cram all the logic into a single library, they're not necessary.

#ifdef GAME_EXPORTS
#define GAMEAPI GDX_SHARED_EXPROT
#else
#define GAMEAPI GDX_SHARED_IMPROT
#endif

#include <godot_cpp/godot.hpp>
using namespace godot;
