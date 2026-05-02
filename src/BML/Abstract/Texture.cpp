#include "Texture.h"

#pragma region Local Dependencies

#include "Window.h"

#pragma endregion

void Texture::Create() {
	m_x = DEFAULT_TEXTURE_X;
	m_y = DEFAULT_TEXTURE_Y;
	m_w = AUTO_TEXTURE_WIDTH;
	m_h = AUTO_TEXTURE_HEIGHT;
}

void Texture::Create(const char* _path, int _x, int _y, int _w, int _h) {
	m_x = _x;
	m_y = _y;
	m_w = _w;
	m_h = _h;
}

void Texture::Create(const char* _path, Vector2 _position, Vector2 _size) {
	m_x = _position.getX();
	m_y = _position.getY();
	m_w = _size.getX();
	m_h = _size.getY();
}

void Texture::Create(const char* _path, Rect _rect) {
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

void Texture::Create(std::string _path, int _x, int _y, int _w, int _h) {
	m_x = _x;
	m_y = _y;
	m_w = _w;
	m_h = _h;
}

void Texture::Create(std::string _path, Vector2 _position, Vector2 _size) {
	m_x = _position.getX();
	m_y = _position.getY();
	m_w = _size.getX();
	m_h = _size.getY();
}

void Texture::Create(std::string _path, Rect _rect) {
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

void Texture::setPosition(int _x, int _y) {
	m_x = _x;
	m_y = _y;
}

void Texture::setPosition(Vector2 _position) {
	m_x = _position.getX();
	m_y = _position.getY();
}

void Texture::setSize(int _w, int _h) {
	m_w = _w;
	m_h = _h;
}

void Texture::setSize(Vector2 _size) {
	m_w = _size.getX();
	m_h = _size.getY();
}

void Texture::setRect(Rect _rect) {
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

Vector2 Texture::getPosition() {
	return Vector2(m_x,m_y);
}

Vector2 Texture::getSize() {
	return Vector2(m_w,m_h);
}

Rect Texture::getRect() {
	return Rect(m_x,m_y,m_w,m_h);
}