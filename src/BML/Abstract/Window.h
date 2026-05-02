#pragma once

#pragma region External Dependencies

#include <string>
#include <optional>
#include <windows.h>

#pragma endregion

#pragma region Local Dependencies

#include "../Utils/Vector2.h"
#include "../Utils/Rect.h"
#include "../Utils/Color.h"

#pragma endregion

#pragma region Default Window Parameters

#define SCREEN_WIDTH float(GetSystemMetrics(SM_CXSCREEN))
#define SCREEN_HEIGHT float(GetSystemMetrics(SM_CYSCREEN))

#define SCREEN_CENTER_X (SCREEN_WIDTH / 2)
#define SCREEN_CENTER_Y (SCREEN_HEIGHT / 2)

#define DEFAULT_WINDOW_TITLE "Window"

#define DEFAULT_WINDOW_WIDTH 800.0f
#define DEFAULT_WINDOW_HEIGHT 600.0f

#define DEFAULT_WINDOW_X float(SCREEN_CENTER_X - DEFAULT_WINDOW_WIDTH / 2)
#define DEFAULT_WINDOW_Y float(SCREEN_CENTER_Y - DEFAULT_WINDOW_HEIGHT / 2)

#pragma endregion

class InputHandler;
class Drawable;
class Texture;
class Sprite;
class Font;
class Text;

class Window {
protected:
	std::string m_title;
    int m_x, m_y, m_w, m_h;

	static Window* m_window;
	static InputHandler* m_inputs;
public:
	/// <summary>
	/// The time in seconds since the last frame.
	/// </summary>
	float delta_seconds;

	/// <summary>
	/// Initializes the window with default parameters.
	/// </summary>
	virtual void Create();

	/// <summary>
	/// Initializes the window with char* for title and integers for the position and size.
	/// </summary>
	/// <param name="_title"> (const char*) : The title of the window. </param>
	/// <param name="_x"> (int) : The x position of the window. </param>
	/// <param name="_y"> (int) : The y position of the window. </param>
	/// <param name="_w"> (int) : The width of the window. </param>
	/// <param name="_h"> (int) : The height of the window. </param>
	virtual void Create(const char* _title, int _x, int _y, int _w, int _h);


	/// <summary>
	/// Initializes the window with char* for title and Vector2 for the position and size.
	/// </summary>
	/// <param name="_title"> (const char*) : The title of the window. </param>
	/// <param name="_position"> (Vector2) : The position of the window. </param>
	/// <param name="_size"> (Vector2) : The size of the window. </param>
	virtual void Create(const char* _title, Vector2 _position, Vector2 _size);

	/// <summary>
	/// Initializes the window with char* for title and Rect for the position and size.
	/// </summary>
	/// <param name="_title"> (const char*) : The title of the window. </param>
	/// <param name="_rect"> (Rect) : The position and size of the window. </param>
	virtual void Create(const char* _title, Rect _rect);

	/// <summary>
	/// Initializes the window with std::string for title and integers for the position and size.
	/// </summary>
	/// <param name="_title"> (std::string) : The title of the window. </param>
	/// <param name="_x"> (int) : The x position of the window. </param>
	/// <param name="_y"> (int) : The y position of the window. </param>
	/// <param name="_w"> (int) : The width of the window. </param>
	/// <param name="_h"> (int) : The height of the window. </param>
	virtual void Create(std::string _title, int _x, int _y, int _w, int _h);

	/// <summary>
	/// Initializes the window with std::string for title and Vector2 for the position and size.
	/// </summary>
	/// <param name="_title"> (std::string) : The title of the window. </param>
	/// <param name="_position"> (Vector2) : The position of the window. </param>
	/// <param name="_size"> (Vector2) : The size of the window. </param>
	virtual void Create(std::string _title, Vector2 _position, Vector2 _size);

	/// <summary>
	/// Initializes the window with std::string for title and Rect for the position and size.
	/// </summary>
	/// <param name="_title"> (std::string) : The title of the window. </param>
	/// <param name="_rect"> (Rect) : The position and size of the window. </param>
	virtual void Create(std::string _title, Rect _rect);

	#pragma region Create Elements

	/// <summary>
	/// Create a texture with default parameters.
	/// </summary>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
	virtual Texture* CreateTexture() = 0;

	/// <summary>
	/// Create a texture with char* for path and integers for the position and size.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_x"> (int) : The x position of the texture. </param>
	/// <param name="_y"> (int) : The y position of the texture. </param>
	/// <param name="_w"> (int) : The width of the texture. </param>
	/// <param name="_h"> (int) : The height of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
	virtual Texture* CreateTexture(const char* _path, int _x, int _y, int _w, int _h) = 0;

    /// <summary>
	/// Create a texture with char* for path and Vector2 for the position and size.
    /// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_position"> (Vector2) : The position of the texture. </param>
	/// <param name="_size"> (Vector2) : The size of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
    virtual Texture* CreateTexture(const char* _path, Vector2 _position, Vector2 _size) = 0;

    /// <summary>
	/// Create a texture with char* for path and Rect for the position and size.
    /// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_rect"> (Rect) : The position and size of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
    virtual Texture* CreateTexture(const char* _path, Rect _rect) = 0;

	/// <summary>
	/// Create a texture with std::string for path and integers for the position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_x"> (int) : The x position of the texture. </param>
	/// <param name="_y"> (int) : The y position of the texture. </param>
	/// <param name="_w"> (int) : The width of the texture. </param>
	/// <param name="_h"> (int) : The height of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
	virtual Texture* CreateTexture(std::string _path, int _x, int _y, int _w, int _h) = 0;

	/// <summary>
	/// Create a texture with std::string for path and Vector2 for the position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_position"> (Vector2) : The position of the texture. </param>
	/// <param name="_size"> (Vector2) : The size of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
	virtual Texture* CreateTexture(std::string _path, Vector2 _position, Vector2 _size) = 0;

	/// <summary>
	/// Create a texture with std::string for path and Rect for the position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_rect"> (Rect) : The position and size of the texture. </param>
	/// <returns> (Texture*) : A pointer to the created texture. </returns>
	virtual Texture* CreateTexture(std::string _path, Rect _rect) = 0;

    /// <summary>
	/// Load a texture in memory from a file path and return a pointer to it.
    /// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <returns> (Texture*) : A pointer to the loaded texture. </returns>
    virtual Texture* loadTextureFromFile(const char* _path) = 0;

    /// <summary>
	/// Load a texture in memory from a file path and return a pointer to it.
    /// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <returns> (Texture*) : A pointer to the loaded texture. </returns>
    virtual Texture* loadTextureFromFile(std::string _path) = 0;

	/// <summary>
	/// Create a sprite with default parameters.
	/// </summary>
	/// <returns> (Sprite*) : A pointer to the created sprite. </returns>
	virtual Sprite* CreateSprite() = 0;

	/// <summary>
	/// Create a sprite from a texture and integers for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_x"> (int) : The x position of the sprite. </param>
	/// <param name="_y"> (int) : The y position of the sprite. </param>
	/// <param name="_w"> (int) : The width of the sprite. </param>
	/// <param name="_h"> (int) : The height of the sprite. </param>
	/// <returns> (Sprite*) : A pointer to the created sprite. </returns>
	virtual Sprite* CreateSprite(Texture* _texture, int _x, int _y, int _w, int _h) = 0;

	/// <summary>
	/// Create a sprite from a texture and Vector2 for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_position"> (Vector2) : The position of the sprite. </param>
	/// <param name="_size"> (Vector2) : The size of the sprite. </param>
	/// <returns> (Sprite*) : A pointer to the created sprite. </returns>
	virtual Sprite* CreateSprite(Texture* _texture, Vector2 _position, Vector2 _size) = 0;

	/// <summary>
	/// Create a sprite from a texture and Rect for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_rect"> (Rect) : The position and size of the sprite. </param>
	/// <returns> (Sprite*) : A pointer to the created sprite. </returns>
	virtual Sprite* CreateSprite(Texture* _texture, Rect _rect) = 0;

	/// <summary>
	/// Load a font in memory from a ttf file and return a pointer to it.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the font file. </param>
	/// <returns> (Font*) : A pointer to the loaded font. </returns>
	virtual Font* CreateFont(const char* _path) = 0;

	/// <summary>
	/// Load a font in memory from a ttf file and return a pointer to it.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the font file. </param>
	/// <returns> (Font*) : A pointer to the loaded font. </returns>
	virtual Font* CreateFont(std::string _path) = 0;

	/// <summary>
	/// Load a font in memory from a ttf file and return a pointer to it.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the font file. </param>
	/// <returns> (Font*) : A pointer to the loaded font. </returns>
	virtual Font* loadFontFromFile(const char* _path) = 0;
	virtual Font* loadFontFromFile(std::string _path) = 0;

	/// <summary>
	/// Create a text with default parameters.
	/// </summary>
	/// <returns> (Text*) : A pointer to the created text. </returns>
	virtual Text* CreateText() = 0;

	/// <summary>
	/// Create a text from a char* for the content, a font, and integers for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (const char*) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_x"> (int) : The x position of the text. </param>
	/// <param name="_y"> (int) : The y position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	/// <returns> (Text*) : A pointer to the created text. </returns>
	virtual Text* CreateText(const char* _string, Font* _font, int _x, int _y, int _size, Color _color) = 0;

	/// <summary>
	/// Create a text from a char* for the content, a font, and Vector2 for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (const char*) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_position"> (Vector2) : The position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	/// <returns> (Text*) : A pointer to the created text. </returns>
	virtual Text* CreateText(const char* _string, Font* _font, Vector2 _position, int _size, Color _color) = 0;

	/// <summary>
	/// Create a text from a std::string for the content, a font, and integers for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (std::string) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_x"> (int) : The x position of the text. </param>
	/// <param name="_y"> (int) : The y position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	/// <returns> (Text*) : A pointer to the created text. </returns>
	virtual Text* CreateText(std::string _string, Font* _font, int _x, int _y, int _size, Color _color) = 0;

	/// <summary>
	/// Create a text from a std::string for the content, a font, and Vector2 for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (std::string) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_position"> (Vector2) : The position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	/// <returns> (Text*) : A pointer to the created text. </returns>
	virtual Text* CreateText(std::string _string, Font* _font, Vector2 _position, int _size, Color _color) = 0;

	#pragma endregion

    /// <summary>
	/// Set the position of the window on the screen (in px).
    /// </summary>
	/// <param name="_x"> (int) : The x position of the window. </param>
	/// <param name="_y"> (int) : The y position of the window. </param>
    virtual void setPosition(int _x, int _y);

    /// <summary>
	/// Set the position of the window on the screen (in px).
    /// </summary>
	/// <param name="_position"> (Vector2) : The position of the window. </param>
    virtual void setPosition(Vector2 _position);

    /// <summary>
	/// Set the size of the window on the screen (in px).
    /// </summary>
	/// <param name="_w"> (int) : The width of the window. </param>
	/// <param name="_h"> (int) : The height of the window. </param>
    virtual void setSize(int _w, int _h);

    /// <summary>
	/// Set the size of the window on the screen (in px).
    /// </summary>
	/// <param name="_size"> (Vector2) : The size of the window. </param>
    virtual void setSize(Vector2 _size);

    /// <summary>
	/// Set the position and size of the window on the screen (in px).
    /// </summary>
	/// <param name="_rect"> (Rect) : The position and size of the window. </param>
    virtual void setRect(Rect _rect);

	/// <summary>
	/// Get the title of the window as a string.
	/// </summary>
	/// <returns> (std::string) : The title of the window. </returns>
	virtual std::string getTitle();

	/// <summary>
	/// Get the position of the window on the screen (in px).
	/// </summary>
	/// <returns> (Vector2) : The position of the window. </returns>
	virtual Vector2 getPosition();

	/// <summary>
	/// Get the size of the window on the screen (in px).
	/// </summary>
	/// <returns> (Vector2) : The size of the window. </returns>
	virtual Vector2 getSize();

	/// <summary>
	/// Get the position and size of the window on the screen (in px).
	/// </summary>
	/// <returns> (Rect) : The position and size of the window. </returns>
	virtual Rect getRect();

    /// <summary>
	/// Set the title of the window using char*.
    /// </summary>
	/// <param name="_title"> (const char*) : The title of the window. </param>
    virtual void setTitle(const char* _title);

    /// <summary>
	/// Set the title of the window using std::string.
    /// </summary>
	/// <param name="_title"> (std::string) : The title of the window. </param>
    virtual void setTitle(std::string _title);

    /// <summary>
	/// Returns false if the user press the close button of the window.
    /// </summary>
	/// <returns> (bool) : True if the window is open, false otherwise. </returns>
    virtual bool isOpen() = 0;

    /// <summary>
	/// Clear the window with a color (White).
    /// </summary>
    virtual void clear() = 0;

    /// <summary>
	/// Draw on the current back-buffer.
    /// </summary>
	/// <param name="_drawable"> (Drawable*) : The object to draw. </param>
    virtual void draw(Drawable* _drawable);

    /// <summary>
	/// Swap the back-buffer with the front-buffer.
    /// </summary>
    virtual void render() = 0;

	friend class InputHandler;
};