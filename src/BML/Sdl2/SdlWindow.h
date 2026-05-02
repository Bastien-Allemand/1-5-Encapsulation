#pragma once

#define SDL_MAIN_HANDLED

#pragma region External Dependencies

#include <SDL2/SDL.h>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/Window.h"

#pragma endregion

class SdlWindow : public Window {
private:
	SDL_Window* m_sdl_window;
	SDL_Renderer* m_sdl_renderer;

	Uint64 m_now;
	Uint64 m_last;
public:
	SdlWindow();
	SdlWindow(const char* _title, int _x, int _y, int _w, int _h);
	SdlWindow(const char* _title, Vector2 _position, Vector2 _size);
	SdlWindow(const char* _title, Rect _rect);
	~SdlWindow();

	virtual void Create();
	virtual void Create(const char* _title, int _x, int _y, int _w, int _h);
	virtual void Create(const char* _title, Vector2 _position, Vector2 _size);
	virtual void Create(const char* _title, Rect _rect);

	#pragma region Create Elements

	virtual Texture* CreateTexture();
	virtual Texture* CreateTexture(const char* _path, int _x, int _y, int _w, int _h);
	virtual Texture* CreateTexture(const char* _path, Vector2 _position, Vector2 _size);
	virtual Texture* CreateTexture(const char* _path, Rect _rect);
	virtual Texture* CreateTexture(std::string _path, int _x, int _y, int _w, int _h);
	virtual Texture* CreateTexture(std::string _path, Vector2 _position, Vector2 _size);
	virtual Texture* CreateTexture(std::string _path, Rect _rect);

	virtual Texture* loadTextureFromFile(const char* _path);
	virtual Texture* loadTextureFromFile(std::string _path);

	virtual Sprite* CreateSprite();
	virtual Sprite* CreateSprite(Texture* _texture, int _x, int _y, int _w, int _h);
	virtual Sprite* CreateSprite(Texture* _texture, Vector2 _position, Vector2 _size);
	virtual Sprite* CreateSprite(Texture* _texture, Rect _rect);

	virtual Font* CreateFont(const char* _path);
	virtual Font* CreateFont(std::string _path);

	virtual Font* loadFontFromFile(const char* _path);
	virtual Font* loadFontFromFile(std::string _path);

	virtual Text* CreateText();
	virtual Text* CreateText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color);
	virtual Text* CreateText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color);
	virtual Text* CreateText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color);
	virtual Text* CreateText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color);

	#pragma endregion

	virtual void setPosition(int _x, int _y);
	virtual void setPosition(Vector2 _position);

	virtual void setSize(int _w, int _h);
	virtual void setSize(Vector2 _size);

	virtual void setRect(Rect _rect);

	virtual void setTitle(const char* _title);
	virtual void setTitle(std::string _title);

	virtual bool isOpen();

	virtual void clear();
	virtual void render();

	friend class SdlTexture;
	friend class SdlSprite;
	friend class SdlFont;
	friend class SdlText;
};