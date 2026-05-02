#include "SdlWindow.h"

#pragma region Local Dependencies

#include "SdlSprite.h"
#include "SdlTexture.h"
#include "SdlInputHandler.h"
#include "SdlFont.h"
#include "SdlText.h"

#pragma endregion

SdlWindow::SdlWindow() {
	m_window = nullptr;
	m_sdl_window = nullptr;
	m_sdl_renderer = nullptr;

	m_now = SDL_GetPerformanceCounter();
	m_last = 0;
}

SdlWindow::SdlWindow(const char* _title, int _x, int _y ,int _w, int _h) {
	SdlWindow::Create(_title, _x, _y, _w, _h);
}

SdlWindow::SdlWindow(const char* _title, Vector2 _position, Vector2 _size) {
	SdlWindow::Create(_title, _position, _size);
}

SdlWindow::SdlWindow(const char* _title, Rect _rect) {
	SdlWindow::Create(_title, _rect);
}

SdlWindow::~SdlWindow() {
	SDL_DestroyRenderer(m_sdl_renderer);
	SDL_DestroyWindow(m_sdl_window);
	SDL_Quit();
	free(m_sdl_window);
	free(m_sdl_renderer);
}

void SdlWindow::Create() {
	Window::Create();
	m_sdl_window = SDL_CreateWindow(m_title.c_str(), m_x, m_y, m_w, m_h, SDL_WINDOW_SHOWN);
	m_sdl_renderer = SDL_CreateRenderer(m_sdl_window, -1, SDL_RENDERER_ACCELERATED);

	TTF_Init();
	
	m_window = this;
	m_inputs = new SdlInputHandler();

	SDL_SetWindowIcon(m_sdl_window, IMG_Load("../../../res/_bml/icon.png"));

	m_now = SDL_GetPerformanceCounter();
	m_last = 0;
}

void SdlWindow::Create(const char* _title, int _x, int _y, int _w, int _h) {
	Window::Create(_title, _x, _y, _w, _h);
	m_sdl_window = SDL_CreateWindow(m_title.c_str(), m_x, m_y, m_w, m_h, SDL_WINDOW_SHOWN);
	m_sdl_renderer = SDL_CreateRenderer(m_sdl_window, -1, SDL_RENDERER_ACCELERATED);

	TTF_Init();
	
	m_window = this;
	m_inputs = new SdlInputHandler();

	SDL_SetWindowIcon(m_sdl_window, IMG_Load("../../../res/_bml/icon.png"));

	m_now = SDL_GetPerformanceCounter();
	m_last = 0;
}

void SdlWindow::Create(const char* _title, Vector2 _position, Vector2 _size) {
	Create(_title, _position.getX(), _position.getY(), _size.getX(), _size.getY());
}

void SdlWindow::Create(const char* _title, Rect _rect) {
	Create(_title, _rect.getX(), _rect.getY(), _rect.getWidth(), _rect.getHeight());
}

Texture* SdlWindow::CreateTexture() {
	return new SdlTexture();
}

Texture* SdlWindow::CreateTexture(const char* _path, int _x, int _y, int _w, int _h) {
	return new SdlTexture(_path, _x, _y, _w, _h);
}

Texture* SdlWindow::CreateTexture(const char* _path, Vector2 _position, Vector2 _size) {
	return new SdlTexture(_path, _position, _size);
}

Texture* SdlWindow::CreateTexture(const char* _path, Rect _rect) {
	return new SdlTexture(_path, _rect);
}

Texture* SdlWindow::CreateTexture(std::string _path, int _x, int _y, int _w, int _h) {
	return new SdlTexture(_path, _x, _y, _w, _h);
}

Texture* SdlWindow::CreateTexture(std::string _path, Vector2 _position, Vector2 _size) {
	return new SdlTexture(_path, _position, _size);
}

Texture* SdlWindow::CreateTexture(std::string _path, Rect _rect) {
	return new SdlTexture(_path, _rect);
}

Texture* SdlWindow::loadTextureFromFile(const char* _path) {
	SdlTexture* texture = new SdlTexture();
	texture->loadFromFile(_path);
	return texture;
}

Texture* SdlWindow::loadTextureFromFile(std::string _path) {
	return loadTextureFromFile(_path.c_str());
}

Sprite* SdlWindow::CreateSprite() {
	return new SdlSprite();
}

Sprite* SdlWindow::CreateSprite(Texture* _texture, int _x, int _y, int _w, int _h) {
	return new SdlSprite(_texture, _x, _y, _w, _h);
}

Sprite* SdlWindow::CreateSprite(Texture* _texture, Vector2 _position, Vector2 _size) {
	return new SdlSprite(_texture, _position, _size);
}

Sprite* SdlWindow::CreateSprite(Texture* _texture, Rect _rect) {
	return new SdlSprite(_texture, _rect);
}

Font* SdlWindow::CreateFont(const char* _path) {
	SdlFont* font = new SdlFont();
	font->loadFromFile(_path);
	return font;
}

Font* SdlWindow::CreateFont(std::string _path) {
	return CreateFont(_path.c_str());
}

Font* SdlWindow::loadFontFromFile(const char* _path) {
	SdlFont* font = new SdlFont();
	font->loadFromFile(_path);
	return font;
}

Font* SdlWindow::loadFontFromFile(std::string _path) {
	SdlFont* font = new SdlFont();
	font->loadFromFile(_path);
	return font;
}

Text* SdlWindow::CreateText() {
	return new SdlText();
}

Text* SdlWindow::CreateText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	return new SdlText(_string, _font, _x, _y, _size, _color);
}

Text* SdlWindow::CreateText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	return new SdlText(_string, _font, _position, _size, _color);
}

Text* SdlWindow::CreateText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	return new SdlText(_string, _font, _x, _y, _size, _color);
}

Text* SdlWindow::CreateText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	return new SdlText(_string, _font, _position, _size, _color);
}

void SdlWindow::setPosition(int _x, int _y) {
	Window::setPosition(_x, _y);
	SDL_SetWindowPosition(m_sdl_window, m_x, m_y);
}

void SdlWindow::setPosition(Vector2 _position) {
	setPosition(_position.getX(), _position.getY());
}

void SdlWindow::setSize(int _w, int _h) {
	Window::setSize(_w, _h);
	SDL_SetWindowSize(m_sdl_window, m_w, m_h);
	SDL_RenderSetLogicalSize(m_sdl_renderer, m_w, m_h);
}

void SdlWindow::setSize(Vector2 _size) {
	setSize(_size.getX(), _size.getY());
}

void SdlWindow::setRect(Rect rect) {
	Window::setRect(rect);
	SDL_SetWindowPosition(m_sdl_window, m_x, m_y);
	SDL_SetWindowSize(m_sdl_window, m_w, m_h);
	SDL_RenderSetLogicalSize(m_sdl_renderer, m_w, m_h);
}

void SdlWindow::setTitle(const char* _title) {
	Window::setTitle(_title);
	SDL_SetWindowTitle(m_sdl_window, m_title.c_str());
}

void SdlWindow::setTitle(std::string _title) {
	setTitle(_title.c_str());
}

bool SdlWindow::isOpen() {
	bool running = true;

	SDL_Event event;

	while (SDL_PollEvent(&event)) {
		if (event.type == SDL_QUIT) { running = false; }
	}

	m_last = m_now;
	m_now = SDL_GetPerformanceCounter();
	delta_seconds = float((double)((m_now - m_last) * 1000 / (double)SDL_GetPerformanceFrequency()));

	return running;
}

void SdlWindow::clear() {
	SDL_SetRenderDrawColor(m_sdl_renderer, 255, 255, 255, 255);
	SDL_RenderClear(m_sdl_renderer);
}

void SdlWindow::render() {
	SDL_RenderPresent(m_sdl_renderer);
}