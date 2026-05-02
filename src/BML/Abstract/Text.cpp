#include "Text.h"

#pragma region Local Dependencies

#include "Font.h"

#pragma endregion

void Text::Create() {
	m_string = "";
	m_font = nullptr;
	m_x = 0;
	m_y = 0;
	m_size = 0;
	m_color = Color();
}

void Text::Create(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	m_string = _string;
	m_font = _font;
	m_x = _x;
	m_y = _y;
	m_size = _size;
	m_color = _color;
}

void Text::Create(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	m_string = _string;
	m_font = _font;
	m_x = _position.getX();
	m_y = _position.getY();
	m_size = _size;
	m_color = _color;
}

void Text::Create(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	m_string = _string;
	m_font = _font;
	m_x = _x;
	m_y = _y;
	m_size = _size;
	m_color = _color;
}

void Text::Create(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	m_string = _string;
	m_font = _font;
	m_x = _position.getX();
	m_y = _position.getY();
	m_size = _size;
	m_color = _color;
}

std::string Text::getString() {
	return m_string;
}

Font* Text::getFont() {
	return m_font;
}

Vector2 Text::getPosition() {
	return Vector2(m_x, m_y);
}

int Text::getSize() {
	return m_size;
}

void Text::setString(const char* _string) {
	m_string = _string;
}

void Text::setString(std::string _string) {
	m_string = _string;
}

void Text::setFont(Font* _font) {
	m_font = _font;
}

void Text::setPosition(int _x, int _y) {
	m_x = _x;
	m_y = _y;
}

void Text::setPosition(Vector2 _position) {
	m_x = _position.getX();
	m_y = _position.getY();
}

void Text::setSize(int _size) {
	m_size = _size;
}

void Text::setColor(Color _color) {
	m_color = _color;
}

void Text::draw() {
}