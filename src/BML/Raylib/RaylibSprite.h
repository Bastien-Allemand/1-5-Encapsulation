#pragma once

#pragma region Local Dependencies

#include "../Abstract/Sprite.h"

#pragma endregion

class RaylibSprite : public Sprite {
private:
	virtual void draw();
public:
	RaylibSprite();
	RaylibSprite(Texture* _texture, int _x, int _y, int _w, int _h);
	RaylibSprite(Texture* _texture, Vector2 _position, Vector2 _size);
	RaylibSprite(Texture* _texture, Rect _rect);
};