#include "Window.h"

#include "Drawable.h"

InputHandler* Window::m_inputs = nullptr;
Window* Window::m_window = nullptr;

void Window::Create() {
	m_title = DEFAULT_WINDOW_TITLE;
	m_x = DEFAULT_WINDOW_X;
	m_y = DEFAULT_WINDOW_Y;
	m_w = DEFAULT_WINDOW_WIDTH;
	m_h = DEFAULT_WINDOW_HEIGHT;
}

void Window::Create(const char* _title, int _x, int _y, int _w, int _h) {
	m_title = _title;
	m_x = _x;
	m_y = _y;
	m_w = _w;
	m_h = _h;
}

void Window::Create(const char* _title, Vector2 _position, Vector2 _size) {
	m_title = _title;
	m_x = _position.getX();
	m_y = _position.getY();
	m_w = _size.getX();
	m_h = _size.getY();
}

void Window::Create(const char* _title, Rect _rect) {
	m_title = _title;
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

void Window::Create(std::string _title, int _x, int _y, int _w, int _h) {
	m_title = _title;
	m_x = _x;
	m_y = _y;
	m_w = _w;
	m_h = _h;
}

void Window::Create(std::string _title, Vector2 _position, Vector2 _size) {
	m_title = _title;
	m_x = _position.getX();
	m_y = _position.getY();
	m_w = _size.getX();
	m_h = _size.getY();
}

void Window::Create(std::string _title, Rect _rect) {
	m_title = _title;
	m_x = _rect.getX();
	m_y = _rect.getY();
	m_w = _rect.getWidth();
	m_h = _rect.getHeight();
}

void Window::setPosition(int _x, int _y) {
	m_x = _x;
	m_y = _y;
}

void Window::setPosition(Vector2 _position) {
	m_x = _position.getX();
	m_y = _position.getY();
}

void Window::setSize(int _w, int _h) {
	m_w = _w;
	m_h = _h;
}

void Window::setSize(Vector2 _size) {
	m_w = _size.getX();
	m_h = _size.getY();
}

void Window::setRect(Rect rect) {
	m_x = rect.getX();
	m_y = rect.getY();
	m_w = rect.getWidth();
	m_h = rect.getHeight();
}

std::string Window::getTitle() {
	return m_title;
}

Vector2 Window::getPosition() {
	return Vector2(m_x, m_y);
}

Vector2 Window::getSize() {
	return Vector2(m_w, m_h);
}

Rect Window::getRect() {
	return Rect(m_x, m_y, m_w, m_h);
}

void Window::setTitle(const char* _title) {
	m_title = _title;
}

void Window::setTitle(std::string _title) {
	m_title = _title;
}

void Window::draw(Drawable* _drawable) {
	_drawable->draw();
}