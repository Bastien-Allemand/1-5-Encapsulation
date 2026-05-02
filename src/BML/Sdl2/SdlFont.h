#pragma once

#pragma region External Dependencies

#include <SDL2/SDL_ttf.h>
#include <string>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/Font.h"

#pragma endregion

class SdlFont : public Font {
private:
	TTF_Font* m_font;
	SDL_Texture* m_texture;
public:
	virtual void loadFromFile(const char* _path);
	virtual void loadFromFile(std::string _path);

	friend class SdlText;
};