#include "SdlText.h"

#pragma region External Dependencies

#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>

#pragma endregion

#pragma region Local Dependencies

#include "SdlFont.h"
#include "SdlWindow.h"

#pragma endregion

SdlText::SdlText() {
	m_surface = nullptr;
	m_texture = nullptr;
}

SdlText::SdlText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Create(_string, _font, _x, _y, _size, _color);
}

SdlText::SdlText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string, _font, _position, _size, _color);
}

SdlText::SdlText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Create(_string, _font, _x, _y, _size, _color);
}

SdlText::SdlText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string, _font, _position, _size, _color);
}

void SdlText::Create() {
	Text::Create();

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::Create(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Text::Create(_string, _font, _x, _y, _size, _color);

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::Create(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string, _font, _position.getX(), _position.getY(), _size, _color);
}

void SdlText::Create(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Create(_string.c_str(), _font, _x, _y, _size, _color);
}

void SdlText::Create(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string.c_str(), _font, _position.getX(), _position.getY(), _size, _color);
}

void SdlText::setString(const char* _string) {
	Text::setString(_string);

	SDL_FreeSurface(m_surface);
	SDL_DestroyTexture(m_texture);

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::setString(std::string _string) {
	Text::setString(_string);

	SDL_FreeSurface(m_surface);
	SDL_DestroyTexture(m_texture);

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::setFont(Font* _font) {
	Text::setFont(_font);

	SDL_FreeSurface(m_surface);
	SDL_DestroyTexture(m_texture);

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::setColor(Color _color) {
	Text::setColor(_color);

	SDL_FreeSurface(m_surface);
	SDL_DestroyTexture(m_texture);

	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;

	SdlFont* font = (SdlFont*)m_font;
	SDL_Color color = { m_color.getR(), m_color.getG(), m_color.getB() };

	m_surface = TTF_RenderText_Blended(font->m_font, m_string.c_str(), color);
	m_texture = SDL_CreateTextureFromSurface(sdl_renderer, m_surface);
}

void SdlText::draw() {
	Window* window = Window::m_window;
	SdlWindow* sdl_window = (SdlWindow*)window;
	SDL_Renderer* sdl_renderer = sdl_window->m_sdl_renderer;
	
	SDL_Rect Message_rect;
	Message_rect.x = m_x;
	Message_rect.y = m_y - 2;
	Message_rect.w = (m_string.size() / 2.75f) * m_size;
	Message_rect.h = m_size;

	SDL_RenderCopy(sdl_renderer, m_texture, NULL, &Message_rect);
}