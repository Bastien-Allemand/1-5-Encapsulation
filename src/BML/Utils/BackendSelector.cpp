#include "BackendSelector.h"

#pragma region External Dependencies

#include <iostream>
#include <string>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/Window.h"
#include "../Sdl2/SdlWindow.h"
#include "../Raylib/RaylibWindow.h"

#pragma endregion

Window* AutoSelectBackend(int argc, char* argv[]) {
	Window* window = nullptr;
	for (int i = 0; i < argc; i++) {
		if (std::string(argv[i]) == SDL_BACKEND)
		{ window = new SdlWindow(); break; std::cout << "SDL_BACKEND" << std::endl; }

		if (std::string(argv[i]) == RAYLIB_BACKEND)
		{ window = new RaylibWindow(); break; std::cout << "RAYLIB_BACKEND" << std::endl; }
	}

	if (window == nullptr) {
		#ifdef USE_SDL
		window = new SdlWindow(); std::cout << "SDL_BACKEND" << std::endl;
		#endif

		#ifdef USE_RAYLIB
		window = new RaylibWindow(); std::cout << "RAYLIB_BACKEND" << std::endl;
		#endif
	}

	if (window == nullptr) {
		if (DEFAULT_BACKEND == SDL_BACKEND)
		{ window = new SdlWindow(); std::cout << "SDL_BACKEND" << std::endl; }

		if (DEFAULT_BACKEND == RAYLIB_BACKEND)
		{ window = new RaylibWindow(); std::cout << "RAYLIB_BACKEND" << std::endl; }
	}

	return window;
}