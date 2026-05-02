#pragma once

#pragma region External Dependencies

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/Sprite.h"

#pragma endregion

class Texture;
class Window;

class SdlSprite : public Sprite {
	Texture* m_texture;
	virtual void draw();
public:
	SdlSprite();
	SdlSprite(Texture* _texture, int _x, int _y, int _w, int _h);
	SdlSprite(Texture* _texture, Vector2 _position, Vector2 _size);
	SdlSprite(Texture* _texture, Rect _rect);

	virtual void Create();
	virtual void Create(Texture* _texture, int _x, int _y, int _w, int _h);
	virtual void Create(Texture* _texture, Vector2 _position, Vector2 _size);
	virtual void Create(Texture* _texture, Rect _rect);

	friend class SdlWindow;
};