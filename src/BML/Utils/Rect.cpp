#include "Rect.h"

Rect::Rect() {
	m_x = 0;
	m_y = 0;
	m_width = 0;
	m_height = 0;
}

Rect::Rect(float _x, float _y, float _width, float _height) {
	m_x = _x;
	m_y = _y;
	m_width = _width;
	m_height = _height;
}

Rect::Rect(Vector2 _position, Vector2 _size) {
	m_x = _position.getX();
	m_y = _position.getY();
	m_width = _size.getX();
	m_height = _size.getY();
}

Rect::~Rect() {  }

float Rect::getX(){ return m_x; }
float Rect::getY() { return m_y; }
float Rect::getWidth() { return m_width; }
float Rect::getHeight() { return m_height; }

void Rect::setX(float _x) { m_x = _x; }
void Rect::setY(float _y) { m_y = _y; }
void Rect::setPosition(Vector2 _position) {
	m_x = _position.getX();
	m_y = _position.getY();
}

void Rect::setWidth(float _width) { m_width = _width; }
void Rect::setHeight(float _height) { m_height = _height; }
void Rect::setSize(Vector2 _size) {
	m_width = _size.getX();
	m_height = _size.getY();
}