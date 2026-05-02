#include "SdlSprite.h"
#include "../Abstract/Sprite.h"
#include "SDL2/SDL.h"
#include "SDL2/SDL_image.h"
#include "SdlWindow.h"
#include "SdlTexture.h"

#pragma region Local Dependencies

#include "SdlWindow.h"
#include "SdlTexture.h"

#pragma endregion

void SdlSprite::draw() {
	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;
	SdlTexture* sdl_texture = (SdlTexture*)(getTexture());

	SDL_Rect rect;
	rect.x = m_x;
	rect.y = m_y;
	rect.w = m_w;
	rect.h = m_h;
	SDL_RenderCopy(sdl_renderer, sdl_texture->m_texture, NULL, &rect);
}

SdlSprite::SdlSprite() {
	Create();
}

SdlSprite::SdlSprite(Texture* _texture, int _x, int _y, int _w, int _h) {
	Create(_texture, _x, _y, _w, _h);
}

SdlSprite::SdlSprite(Texture* _texture, Vector2 _position, Vector2 _size) {
	Create(_texture, _position, _size);
}

SdlSprite::SdlSprite(Texture* _texture, Rect _rect) {
	Create(_texture, _rect);
}

void SdlSprite::Create() {
	Sprite::Create();
	m_texture = nullptr;
}

void SdlSprite::Create(Texture* _texture, int _x, int _y, int _w, int _h) {
	Sprite::Create(_texture, _x, _y, _w, _h);
	m_texture = _texture;
}

void SdlSprite::Create(Texture* _texture, Vector2 _position, Vector2 _size) {
	Create(_texture, _position.getX(), _position.getY(), _size.getX(), _size.getY());
}

void SdlSprite::Create(Texture* _texture, Rect _rect) {
	Create(_texture, _rect.getX(), _rect.getY(), _rect.getWidth(), _rect.getHeight());
}