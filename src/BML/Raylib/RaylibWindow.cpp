#include "RaylibWindow.h"

#pragma region Local Dependencies

#include "RaylibWrapper.hpp"
#include "RaylibTexture.h"
#include "RaylibSprite.h"
#include "RaylibInputHandler.h"
#include "RaylibFont.h"
#include "RaylibText.h"

#pragma endregion

RaylibWindow::RaylibWindow() {
}

RaylibWindow::RaylibWindow(const char* _title, int _x, int _y, int _w, int _h) {
	Create(_title, _x, _y, _w, _h);
}

RaylibWindow::RaylibWindow(const char* _title, Vector2 _position, Vector2 _size) {
	Create(_title, _position, _size);
}

RaylibWindow::RaylibWindow(const char* _title, Rect _rect) {
	Create(_title, _rect);
}

RaylibWindow::~RaylibWindow() {
	rlw::CloseWindow();
}

void RaylibWindow::Create() {
	Window::Create();
	
	m_window = this;
	m_inputs = new RaylibInputHandler();

	rlw::SetConfigFlags(rlw::FLAG_WINDOW_HIGHDPI);
	rlw::InitWindow(m_w, m_h, m_title.c_str());
	rlw::SetWindowPosition(m_x, m_y);

	rlw::Texture texture = rlw::LoadTexture("../../../res/_bml/icon.png");
	rlw::Image image = rlw::LoadImageFromTexture(texture);
	rlw::SetWindowIcon(image);
}

void RaylibWindow::Create(const char* _title, int _x, int _y, int _w, int _h) {
	Window::Create(_title, _x, _y, _w, _h);

	m_window = this;
	m_inputs = new RaylibInputHandler();

	rlw::SetConfigFlags(rlw::FLAG_WINDOW_HIGHDPI);
	rlw::InitWindow(m_w, m_h, m_title.c_str());
	rlw::SetWindowPosition(m_x, m_y);

	rlw::Texture texture = rlw::LoadTexture("../../../res/_bml/icon.png");
	rlw::Image image = rlw::LoadImageFromTexture(texture);
	rlw::SetWindowIcon(image);
}

void RaylibWindow::Create(const char* _title, Vector2 _position, Vector2 _size) {
	Create(_title, _position.getX(), _position.getY(), _size.getX(), _size.getY());
}

void RaylibWindow::Create(const char* _title, Rect _rect) {
	Create(_title, _rect.getX(), _rect.getY(), _rect.getWidth(), _rect.getHeight());
}

Texture* RaylibWindow::CreateTexture() {
	return new RaylibTexture();
}

Texture* RaylibWindow::CreateTexture(const char* _path, int _x, int _y, int _w, int _h) {
	return new RaylibTexture(_path, _x, _y, _w, _h);
}

Texture* RaylibWindow::CreateTexture(const char* _path, Vector2 _position, Vector2 _size) {
	return new RaylibTexture(_path, _position, _size);
}

Texture* RaylibWindow::CreateTexture(const char* _path, Rect _rect) {
	return new RaylibTexture(_path, _rect);
}

Texture* RaylibWindow::CreateTexture(std::string _path, int _x, int _y, int _w, int _h) {
	return new RaylibTexture(_path, _x, _y, _w, _h);
}

Texture* RaylibWindow::CreateTexture(std::string _path, Vector2 _position, Vector2 _size) {
	return new RaylibTexture(_path, _position, _size);
}

Texture* RaylibWindow::CreateTexture(std::string _path, Rect _rect) {
	return new RaylibTexture(_path, _rect);
}

Texture* RaylibWindow::loadTextureFromFile(const char* _path) {
	RaylibTexture* texture = new RaylibTexture();
	texture->loadFromFile(_path);
	return texture;
}

Texture* RaylibWindow::loadTextureFromFile(std::string _path) {
	return loadTextureFromFile(_path.c_str());
}

Sprite* RaylibWindow::CreateSprite() {
	return new RaylibSprite();
}

Sprite* RaylibWindow::CreateSprite(Texture* _texture, int _x, int _y, int _w, int _h) {
	return new RaylibSprite(_texture, _x, _y, _w, _h);
}

Sprite* RaylibWindow::CreateSprite(Texture* _texture, Vector2 _position, Vector2 _size) {
	return new RaylibSprite(_texture, _position, _size);
}

Sprite* RaylibWindow::CreateSprite(Texture* _texture, Rect _rect) {
	return new RaylibSprite(_texture, _rect);
}

Font* RaylibWindow::CreateFont(const char* _path) {
	RaylibFont* font = new RaylibFont();
	font->loadFromFile(_path);

	return font;
}

Font* RaylibWindow::CreateFont(std::string _path) {
	return CreateFont(_path.c_str());
}

Font* RaylibWindow::loadFontFromFile(const char* _path) {
	RaylibFont* font = new RaylibFont();
	font->loadFromFile(_path);

	return font;
}

Font* RaylibWindow::loadFontFromFile(std::string _path) {
	return loadFontFromFile(_path.c_str());
}

Text* RaylibWindow::CreateText() {
	return new RaylibText();
}

Text* RaylibWindow::CreateText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	return new RaylibText(_string, _font, _x, _y, _size, _color);
}

Text* RaylibWindow::CreateText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	return new RaylibText(_string, _font, _position, _size, _color);
}

Text* RaylibWindow::CreateText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	return new RaylibText(_string, _font, _x, _y, _size, _color);
}

Text* RaylibWindow::CreateText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	return new RaylibText(_string, _font, _position, _size, _color);
}

void RaylibWindow::setPosition(int _x, int _y) {
	Window::setPosition(_x, _y);
	rlw::SetWindowPosition(_x, _y);
}

void RaylibWindow::setPosition(Vector2 _position) {
	setPosition(_position.getX(), _position.getY());
}

void RaylibWindow::setSize(int _w, int _h) {
	Window::setSize(_w, _h);
	rlw::SetWindowSize(_w, _h);
}

void RaylibWindow::setSize(Vector2 _size) {
	setSize(_size.getX(), _size.getY());
}

void RaylibWindow::setRect(Rect rect) {
	setPosition(rect.getX(), rect.getY());
	setSize(rect.getWidth(), rect.getHeight());
}

void RaylibWindow::setTitle(const char* _title) {
	Window::setTitle(_title);
	rlw::SetWindowTitle(m_title.c_str());
}

void RaylibWindow::setTitle(std::string _title) {
	setTitle(_title.c_str());
}

bool RaylibWindow::isOpen() {
	delta_seconds = rlw::GetFrameTime() * 1000;
	return !rlw::WindowShouldClose();
}

void RaylibWindow::clear() {
	rlw::BeginDrawing();
	rlw::ClearBackground(WHITE);
}

void RaylibWindow::render() {
	rlw::EndDrawing();
}