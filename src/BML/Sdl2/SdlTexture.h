#pragma once

#pragma region Local Dependencies

#include "../Abstract/Texture.h"

#pragma endregion

struct SDL_Texture;
struct SDL_Surface;

class SdlTexture : public Texture {
	SDL_Texture* m_texture;
	SDL_Surface* m_image;
public:
	SdlTexture();
	SdlTexture(const char* _path, int _x, int _y, int _w, int _h);
	SdlTexture(const char* _path, Vector2 _position, Vector2 _size);
	SdlTexture(const char* _path, Rect _rect);
	SdlTexture(std::string _path, int _x, int _y, int _w, int _h);
	SdlTexture(std::string _path, Vector2 _position, Vector2 _size);
	SdlTexture(std::string _path, Rect _rect);
	~SdlTexture();

	virtual void Create();
	virtual void Create(const char* _path, int _x, int _y, int _w, int _h);
	virtual void Create(const char* _path, Vector2 _position, Vector2 _size);
	virtual void Create(const char* _path, Rect _rect);
	virtual void Create(std::string _path, int _x, int _y, int _w, int _h);
	virtual void Create(std::string _path, Vector2 _position, Vector2 _size);
	virtual void Create(std::string _path, Rect _rect);

	virtual void loadFromFile(const char* _path);
	virtual void loadFromFile(std::string _path);

	virtual void setSize(int _w, int _h);
	virtual void setSize(Vector2 _size);

	virtual void setRect(Rect _rect);

	friend class SdlWindow;
	friend class SdlSprite;
};