#pragma once

class Window;
class SdlWindow;
class RaylibWindow;

#define SDL_BACKEND "--sdl"
#define RAYLIB_BACKEND "--raylib"

/// <summary>
/// Fallback backend if no arguments or configuration are found.
/// </summary>
#define DEFAULT_BACKEND SDL_BACKEND

/// <summary>
/// Automatically selects the backend based on command line arguments and project configuration.
/// </summary>
/// <param name="argc"> (int) : The number of command line arguments.</param>
/// <param name="argv"> (char*[]) : The command line arguments.</param>
Window* AutoSelectBackend(int argc, char* argv[]);