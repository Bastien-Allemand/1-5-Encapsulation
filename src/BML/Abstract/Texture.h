#pragma once

#pragma region External Dependencies

#include <string>

#pragma endregion

#pragma region Local Dependencies

#include "../Utils/Vector2.h"
#include "../Utils/Rect.h"

#pragma endregion

#pragma region Default Texture Parameters

#define AUTO_TEXTURE_WIDTH -1
#define AUTO_TEXTURE_HEIGHT -1

#define DEFAULT_TEXTURE_X 0
#define DEFAULT_TEXTURE_Y 0

#pragma endregion

class Window;

class Texture {
protected:
	int m_x, m_y, m_w, m_h;
public:
	/// <summary>
	/// Create a texture with default parameters.
	/// </summary>
	virtual void Create();

	/// <summary>
	/// Create a texture with char* for path and integers for the position and size.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_x"> (int) : The x position of the texture. </param>
	/// <param name="_y"> (int) : The y position of the texture. </param>
	/// <param name="_w"> (int) : The width of the texture. </param>
	/// <param name="_h"> (int) : The height of the texture. </param>
	virtual void Create(const char* _path, int _x, int _y, int _w, int _h);

	/// <summary>
	/// Create a texture with char* for path and Vector2 for position and size.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_position"> (Vector2) : The position of the texture. </param>
	/// <param name="_size"> (Vector2) : The size of the texture. </param>
	virtual void Create(const char* _path, Vector2 _position, Vector2 _size);

	/// <summary>
	/// Create a texture with char* for path and Rect for position and size.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	/// <param name="_rect"> (Rect) : The position and size of the texture. </param>
	virtual void Create(const char* _path, Rect _rect);

	/// <summary>
	/// Create a texture with std::string for path and integers for the position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_x"> (int) : The x position of the texture. </param>
	/// <param name="_y"> (int) : The y position of the texture. </param>
	/// <param name="_w"> (int) : The width of the texture. </param>
	/// <param name="_h"> (int) : The height of the texture. </param>
	virtual void Create(std::string _path, int _x, int _y, int _w, int _h);

	/// <summary>
	/// Create a texture with std::string for path and Vector2 for position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_position"> (Vector2) : The position of the texture. </param>
	/// <param name="_size"> (Vector2) : The size of the texture. </param>
	virtual void Create(std::string _path, Vector2 _position, Vector2 _size);

	/// <summary>
	/// Create a texture with std::string for path and Rect for position and size.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	/// <param name="_rect"> (Rect) : The position and size of the texture. </param>
	virtual void Create(std::string _path, Rect _rect);

	/// <summary>
	/// Load a texture into memory from a path.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the texture file. </param>
	virtual void loadFromFile(const char* _path) = 0;

	/// <summary>
	/// Load a texture into memory from a path.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the texture file. </param>
	virtual void loadFromFile(std::string _path) = 0;

	/// <summary>
	/// Set the position of the texture on the window (in px).
	/// </summary>
	/// <param name="_x"> (int) : The x position of the texture. </param>
	/// <param name="_y"> (int) : The y position of the texture. </param>
	virtual void setPosition(int _x, int _y);

	/// <summary>
	/// Set the position of the texture on the window (in px).
	/// </summary>
	/// <param name="_position"> (Vector2) : The position of the texture. </param>
	virtual void setPosition(Vector2 _position);

	/// <summary>
	/// Set the size of the texture.
	/// </summary>
	/// <param name="_w"> (int) : The width of the texture. </param>
	/// <param name="_h"> (int) : The height of the texture. </param>
	virtual void setSize(int _w, int _h);

	/// <summary>
	/// Set the size of the texture.
	/// </summary>
	/// <param name="_size"> (Vector2) : The size of the texture. </param>
	virtual void setSize(Vector2 _size);

	/// <summary>
	/// Set the position and size of the texture.
	/// </summary>
	/// <param name="_rect"> (Rect) : The position and size of the texture. </param>
	virtual void setRect(Rect _rect);

	/// <summary>
	/// Returns the position of the texture on the window.
	/// </summary>
	/// <returns> (Vector2) : The position of the texture. </returns>
	virtual Vector2 getPosition();

	/// <summary>
	/// Returns the size of the texture (in px).
	/// </summary>
	/// <returns> (Vector2) : The size of the texture. </returns>
	virtual Vector2 getSize();

	/// <summary>
	/// Returns the position and size of the texture.
	/// </summary>
	/// <returns> (Rect) : The position and size of the texture. </returns>
	virtual Rect getRect();
};