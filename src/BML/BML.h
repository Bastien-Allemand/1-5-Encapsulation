#pragma once

#include "Raylib/RaylibWindow.h"
#include "Raylib/RaylibTexture.h"
#include "Raylib/RaylibSprite.h"
#include "Raylib/RaylibFont.h"
#include "Raylib/RaylibText.h"

#include "Sdl2/SdlWindow.h"
#include "Sdl2/SdlTexture.h"
#include "Sdl2/SdlSprite.h"
#include "Sdl2/SdlFont.h"
#include "Sdl2/SdlText.h"

#include "Abstract/InputHandler.h"
#include "Utils/BackendSelector.h"

const std::string path = "../../../res/";

#if defined(_MSC_VER) && !defined(_DEBUG)
#pragma comment(linker, "/SUBSYSTEM:windows /ENTRY:mainCRTStartup")
#endif