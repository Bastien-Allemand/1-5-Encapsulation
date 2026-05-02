#pragma once

#pragma region Local Dependencies

#include "../Abstract/Text.h"

#pragma endregion

class RaylibText : public Text {
private:
	virtual void draw();
public:
	RaylibText();
	RaylibText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color);
	RaylibText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color);
	RaylibText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color);
	RaylibText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color);
};