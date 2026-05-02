#include "Sprite.h"

#pragma region Local Dependencies

#include "Window.h"
#include "Texture.h"
#include <iostream>

#pragma endregion

void Sprite::draw() {
	std::cout << "Drawing Sprite" << std::endl;
}

void Sprite::Create() {
	m_x = 0;
	m_y = 0;
	m_w = 0;
	m_h = 0;
}

void Sprite::Create(Texture* _texture, int _x, int _y, int _w, int _h) {
	m_x = _x;
	m_y = _y;
	m_w = _w;
	m_h = _h;
	m_texture = _texture;
}

void Sprite::Create(Texture* _texture, Vector2 _position, Vector2 _size) {
	m_x = _position.getX();
	m_y = _position.getY();
	m_w = _size.getX();
	m_h = _size.getY();
	m_texture = _texture;
}

void Sprite::Create(Texture* _texture, Rect _rect) {
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
	m_texture = _texture;
}

void Sprite::setTexture(Texture* _texture) {
	m_texture = _texture;
}

Texture* Sprite::getTexture(){
	return m_texture;
}

void Sprite::setPosition(int _x, int _y) {
	m_x = _x;
	m_y = _y;
}

void Sprite::setPosition(Vector2 _position) {
	m_x = _position.getX();
	m_y = _position.getY();
}

void Sprite::setScale(int _w, int _h) {
	m_w = _w;
	m_h = _h;
}

void Sprite::setScale(Vector2 _size) {
	m_w = _size.getX();
	m_h = _size.getY();
}

void Sprite::setRect(Rect _rect) {
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

Vector2 Sprite::getPosition() {
	return Vector2(m_x,m_y);
}

Vector2 Sprite::getScale() {
	return Vector2(m_w,m_h);
}

Rect Sprite::getRect()
{
	return Rect(m_x,m_y,m_w,m_h);
}

void Sprite::move(int _x, int _y) {
	m_x += _x;
	m_y += _y;
}

void Sprite::move(Vector2 offset) {
	m_x += offset.getX();
	m_y += offset.getY();
}