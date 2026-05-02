#include "RaylibText.h"

#pragma region Local Dependencies

#include "RaylibWrapper.hpp"
#include "RaylibFont.h"

#pragma endregion

RaylibText::RaylibText() {
}

RaylibText::RaylibText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Create(_string, _font, _x, _y, _size, _color);
}

RaylibText::RaylibText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string, _font, _position, _size, _color);
}

RaylibText::RaylibText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) {
	Create(_string, _font, _x, _y, _size, _color);
}

RaylibText::RaylibText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) {
	Create(_string, _font, _position, _size, _color);
}

void RaylibText::draw() {
	RaylibFont* raylib_font = dynamic_cast<RaylibFont*>(m_font);
	rlw::Color color = rlw::Color{ m_color.getR(), m_color.getG(), m_color.getB(), m_color.getA() };
	rlw::DrawTextEx(raylib_font->m_font, m_string.c_str(), rlw::Vector2{ (float)m_x, (float)m_y }, m_size, 0, color);
}