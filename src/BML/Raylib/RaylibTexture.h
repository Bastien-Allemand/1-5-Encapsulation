#pragma once

#pragma region Local Dependencies

#include "../Abstract/Texture.h"
#include "RaylibWrapper.hpp"

#pragma endregion

class RaylibTexture : public Texture {
private:
	rlw::Texture2D* m_texture;
public:
	RaylibTexture();
	RaylibTexture(const char* _path, int _x, int _y, int _w, int _h);
	RaylibTexture(const char* _path, Vector2 _position, Vector2 _size);
	RaylibTexture(const char* _path, Rect _rect);
	RaylibTexture(std::string _path, int _x, int _y, int _w, int _h);
	RaylibTexture(std::string _path, Vector2 _position, Vector2 _size);
	RaylibTexture(std::string _path, Rect _rect);

	virtual void Create();
	virtual void Create(const char* _path, int _x, int _y, int _w, int _h);
	virtual void Create(const char* _path, Vector2 _position, Vector2 _size);
	virtual void Create(const char* _path, Rect _rect);
	virtual void Create(std::string _path, int _x, int _y, int _w, int _h);
	virtual void Create(std::string _path, Vector2 _position, Vector2 _size);
	virtual void Create(std::string _path, Rect _rect);

	virtual void loadFromFile(const char* _path);
	virtual void loadFromFile(std::string _path);

	friend class RaylibSprite;
};