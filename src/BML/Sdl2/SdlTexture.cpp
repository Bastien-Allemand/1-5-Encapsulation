#include "SdlTexture.h"
#include "../Abstract/Texture.h"
#include "SDL2/SDL.h"
#include "SDL2/SDL_image.h"

#pragma region External Dependencies

#include <SDL2/SDL.h>
#include <SDL2/SDL_Image.h>

#pragma endregion

#pragma region Local Dependencies

#include "SdlWindow.h"

#pragma endregion

SdlTexture::SdlTexture() {
	Create();
}

SdlTexture::SdlTexture(const char* _path, int _x, int _y, int _w, int _h) {
	Create(_path, _x, _y, _w, _h);
}

SdlTexture::SdlTexture(const char* _path, Vector2 _position, Vector2 _size) {
	Create(_path, _position, _size);
}

SdlTexture::SdlTexture(const char* _path, Rect _rect) {
	Create(_path, _rect);
}

SdlTexture::SdlTexture(std::string _path, int _x, int _y, int _w, int _h) {
	Create(_path.c_str(), _x, _y, _w, _h);
}

SdlTexture::SdlTexture(std::string _path, Vector2 _position, Vector2 _size) {
	Create(_path.c_str(), _position, _size);
}

SdlTexture::SdlTexture(std::string _path, Rect _rect) {
	Create(_path.c_str(), _rect);
}

SdlTexture::~SdlTexture() {
	SDL_FreeSurface(m_image);
}

void SdlTexture::Create() {
	Texture::Create();
	m_texture = nullptr;
}

void SdlTexture::Create(const char* _path, int _x, int _y, int _w, int _h) {
	Texture::Create(_path, _x, _y, _w, _h);

	SdlWindow* window = dynamic_cast<SdlWindow*>(Window::m_window);
	m_image = IMG_Load(_path);

	SDL_SetClipRect(m_image, new SDL_Rect{ m_x, m_y, m_w, m_h });
	m_texture = SDL_CreateTextureFromSurface(window->m_sdl_renderer, m_image);
}

void SdlTexture::Create(const char* _path, Vector2 _position, Vector2 _size) {
	Create(_path, _position.getX(), _position.getY(), _size.getX(), _size.getY());
}

void SdlTexture::Create(const char* _path, Rect _rect) {
	Create(_path, _rect.getX(), _rect.getY(), _rect.getWidth(), _rect.getHeight());
}

void SdlTexture::Create(std::string _path, int _x, int _y, int _w, int _h) {
	Create(_path.c_str(), _x, _y, _w, _h);
}

void SdlTexture::Create(std::string _path, Vector2 _position, Vector2 _size) {
	Create(_path.c_str(), _position, _size);
}

void SdlTexture::Create(std::string _path, Rect _rect) {
	Create(_path.c_str(), _rect);
}

void SdlTexture::loadFromFile(const char* _path) {
	SdlWindow* window = dynamic_cast<SdlWindow*>(Window::m_window);
	m_image = IMG_Load(_path);

	m_texture = SDL_CreateTextureFromSurface(window->m_sdl_renderer, m_image);
}

void SdlTexture::loadFromFile(std::string _path) {
	loadFromFile(_path.c_str());
}

void SdlTexture::setSize(int _w, int _h) {
	Texture::setSize( _w, _h);

	SdlWindow* window = dynamic_cast<SdlWindow*>(Window::m_window);

	SDL_SetClipRect(m_image, new SDL_Rect{ m_x, m_y, m_w, m_h });
	m_texture = SDL_CreateTextureFromSurface(window->m_sdl_renderer, m_image);
}

void SdlTexture::setSize(Vector2 _size) {
	setSize(_size.getX(), _size.getY());
}

void SdlTexture::setRect(Rect _rect) {
	Texture::setRect(_rect);

	SdlWindow* window = dynamic_cast<SdlWindow*>(Window::m_window);

	SDL_SetClipRect(m_image, new SDL_Rect{ m_x, m_y, m_w, m_h });
	m_texture = SDL_CreateTextureFromSurface(window->m_sdl_renderer, m_image);
}