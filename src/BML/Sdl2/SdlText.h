#pragma once

#include "../Abstract/Text.h"

class SDL_Surface;
class SDL_Texture;

class SdlText : public Text {
private:
	SDL_Surface* m_surface;
	SDL_Texture* m_texture;
	virtual void draw();
public:
	SdlText();
	SdlText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color);
	SdlText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color);
	SdlText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color);
	SdlText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color);
	
	virtual void Create();
	virtual void Create(const char* _string, Font* _font, int _x, int _y, int _size, Color _color);
	virtual void Create(const char* _string, Font* _font, Vector2 _position, int _size, Color _color);
	virtual void Create(std::string _string, Font* _font, int _x, int _y, int _size, Color _color);
	virtual void Create(std::string _string, Font* _font, Vector2 _position, int _size, Color _color);

	virtual void setString(const char* _string);
	virtual void setString(std::string _string);

	virtual void setFont(Font* _font);

	virtual void setColor(Color _color);
};