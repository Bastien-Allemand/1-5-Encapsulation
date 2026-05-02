#include "RaylibSprite.h"

#pragma region Local Dependencies

#include "RaylibWindow.h"
#include "RaylibTexture.h"

#pragma endregion

RaylibSprite::RaylibSprite() {
	Create();
}

RaylibSprite::RaylibSprite(Texture* _texture, int _x, int _y, int _w, int _h) {
	Create(_texture, _x, _y, _w, _h);
}

RaylibSprite::RaylibSprite(Texture* _texture, Vector2 _position, Vector2 _size) {
	Create(_texture, _position, _size);
}

RaylibSprite::RaylibSprite(Texture* _texture, Rect _rect) {
	Create(_texture, _rect);
}

void RaylibSprite::draw() {
	Window* window = Window::m_window;
	RaylibWindow* raylib_window = (RaylibWindow*)(window);
	RaylibTexture* texture = (RaylibTexture*)(getTexture());
	rlw::Texture2D* raylib_texture = texture->m_texture;
	rlw::DrawTexture(*raylib_texture, m_x, m_y, WHITE);
}