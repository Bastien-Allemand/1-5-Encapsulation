#pragma once

#pragma region External Dependencies

#include <string>

#pragma endregion

#pragma region Local Dependencies

#include "../Utils/Vector2.h"
#include "../Utils/Rect.h"
#include "Drawable.h"
#include "../Utils/Color.h"

#pragma endregion

class Font;

class Text : public Drawable {
protected:
	std::string m_string;
	int m_x, m_y, m_size;

	Color m_color;
	Font* m_font;

	virtual void draw();
public:
	/// <summary>
	/// Create a text with default parameters.
	/// </summary>
	virtual void Create();

	/// <summary>
	/// Create a text from a char* for the content, a font, and integers for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (const char*) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_x"> (int) : The x position of the text. </param>
	/// <param name="_y"> (int) : The y position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	virtual void Create(const char* _string, Font* _font, int _x, int _y, int _size, Color _color);

	/// <summary>
	/// Create a text from a char* for the content, a font, and Vector2 for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (const char*) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_position"> (Vector2) : The position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	virtual void Create(const char* _string, Font* _font, Vector2 _position, int _size, Color _color);

	/// <summary>
	/// Create a text from a std::string for the content, a font, and integers for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (std::string) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_x"> (int) : The x position of the text. </param>
	/// <param name="_y"> (int) : The y position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	virtual void Create(std::string _string, Font* _font, int _x, int _y, int _size, Color _color);

	/// <summary>
	/// Create a text from a std::string for the content, a font, and Vector2 for the position and size, and a color.
	/// </summary>
	/// <param name="_string"> (std::string) : The content of the text. </param>
	/// <param name="_font"> (Font*) : The font of the text. </param>
	/// <param name="_position"> (Vector2) : The position of the text. </param>
	/// <param name="_size"> (int) : The size of the text. </param>
	/// <param name="_color"> (Color) : The color of the text. </param>
	virtual void Create(std::string _string, Font* _font, Vector2 _position, int _size, Color _color);

	/// <summary>
	/// Returns the content of the text.
	/// </summary>
	/// <returns> (std::string) : The content of the text. </returns>
	virtual std::string getString();

	/// <summary>
	/// Returns the font of the text.
	/// </summary>
	/// <returns> (Font*) : A pointer to the font of the text. </returns>
	virtual Font* getFont();

	/// <summary>
	/// Returns the position of the text.
	/// </summary>
	/// <returns> (Vector2) : The position of the text. </returns>
	virtual Vector2 getPosition();

	/// <summary>
	/// Returns the size of the font of the text.
	/// </summary>
	/// <returns> (int) : The size of the text. </returns>
	virtual int getSize();

	/// <summary>
	/// Set the content of the text using char*.
	/// </summary>
	/// <param name="_string"> (const char*) : The content of the text. </param>
	virtual void setString(const char* _string);

	/// <summary>
	/// Set the content of the text using std::string.
	/// </summary>
	/// <param name="_string"> (std::string) : The content of the text. </param>
	virtual void setString(std::string _string);

	/// <summary>
	/// Set the font of the text.
	/// </summary>
	/// <param name="_font"> (Font*) : A pointer to the font in memory. </param>
	virtual void setFont(Font* _font);

	/// <summary>
	/// Set the position of the text on the window (in px).
	/// </summary>
	/// <param name="_x"> (int) : The x position of the text. </param>
	/// <param name="_y"> (int) : The y position of the text. </param>
	virtual void setPosition(int _x, int _y);

	/// <summary>
	/// Set the position of the text on the window (in px).
	/// </summary>
	/// <param name="_position"> (Vector2) : The position of the text. </param>
	virtual void setPosition(Vector2 _position);

	/// <summary>
	/// Set the size of the text.
	/// </summary>
	/// <param name="_size"> (int) : The size of the text. </param>
	virtual void setSize(int _size);

	/// <summary>
	/// Set the color of the text.
	/// </summary>
	/// <param name="_color"> (Color) : The color of the text. </param>
	virtual void setColor(Color _color);
};