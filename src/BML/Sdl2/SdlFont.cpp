#include "SdlFont.h"

#pragma region External Dependencies

#include <SDL2/SDL.h>

#pragma endregion

void SdlFont::loadFromFile(const char* _path) {
	m_font = TTF_OpenFont(_path, 24);
}

void SdlFont::loadFromFile(std::string _path) {
	m_font = TTF_OpenFont(_path.c_str(), 24);
}