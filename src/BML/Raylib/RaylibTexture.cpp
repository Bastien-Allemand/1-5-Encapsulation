#include "RaylibTexture.h"

RaylibTexture::RaylibTexture() {
	Create();
}

RaylibTexture::RaylibTexture(const char* _path, int _x, int _y, int _w, int _h) {
	Create(_path, _x, _y, _w, _h);
}

RaylibTexture::RaylibTexture(const char* _path, Vector2 _position, Vector2 _size) {
	Create(_path, _position, _size);
}

RaylibTexture::RaylibTexture(const char* _path, Rect _rect) {
	Create(_path, _rect);
}

RaylibTexture::RaylibTexture(std::string _path, int _x, int _y, int _w, int _h) {
	Create(_path, _x, _y, _w, _h);
}

RaylibTexture::RaylibTexture(std::string _path, Vector2 _position, Vector2 _size) {
	Create(_path, _position, _size);
}

RaylibTexture::RaylibTexture(std::string _path, Rect _rect) {
	Create(_path, _rect);
}

void RaylibTexture::Create() {
	Texture::Create();
	m_texture = new rlw::Texture2D();
}

void RaylibTexture::Create(const char* _path, int _x, int _y, int _w, int _h) {
	Texture::Create(_path, _x, _y, _w, _h);
	m_texture = new rlw::Texture2D(rlw::LoadTexture(_path));

	if (_w == AUTO_TEXTURE_WIDTH) { m_w = m_texture->width; }
	else { m_w = _w; m_texture->width = m_w; }
	if (_w == AUTO_TEXTURE_HEIGHT) { m_h = m_texture->height; }
	else { m_h = _h; m_texture->height = m_h; }
}

void RaylibTexture::Create(const char* _path, Vector2 _position, Vector2 _size) {
	Create(_path, _position.getX(), _position.getY(), _size.getX(), _size.getY());
}

void RaylibTexture::Create(const char* _path, Rect _rect) {
	Create(_path, _rect.getX(), _rect.getY(), _rect.getWidth(), _rect.getHeight());
}

void RaylibTexture::Create(std::string _path, int _x, int _y, int _w, int _h) {
	Create(_path.c_str(), _x, _y, _w, _h);
}

void RaylibTexture::Create(std::string _path, Vector2 _position, Vector2 _size) {
	Create(_path.c_str(), _position, _size);
}

void RaylibTexture::Create(std::string _path, Rect _rect) {
	Create(_path.c_str(), _rect);
}

void RaylibTexture::loadFromFile(const char* _path) {
	m_texture = new rlw::Texture2D(rlw::LoadTexture(_path));
}

void RaylibTexture::loadFromFile(std::string _path) {
	loadFromFile(_path.c_str());
}