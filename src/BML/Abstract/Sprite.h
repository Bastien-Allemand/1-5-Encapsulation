#pragma once

#pragma region External Dependencies

#include <string>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/Drawable.h"
#include "../Utils/Vector2.h"
#include "../Utils/Rect.h"

#pragma endregion

class Texture;
class Window;

class Sprite : public Drawable {
protected:
	Texture* m_texture;
	int m_x, m_y, m_w, m_h;
	virtual void draw();
public:
	/// <summary>
	/// Create a sprite with default parameters.
	/// </summary>
	virtual void Create();

	/// <summary>
	/// Create a sprite from a texture and integers for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_x"> (int) : The x position of the sprite. </param>
	/// <param name="_y"> (int) : The y position of the sprite. </param>
	/// <param name="_w"> (int) : The width of the sprite. </param>
	/// <param name="_h"> (int) : The height of the sprite. </param>
	virtual void Create(Texture* _texture, int _x, int _y, int _w, int _h);

	/// <summary>
	/// Create a sprite from a texture and Vector2 for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_position"> (Vector2) : The position of the sprite. </param>
	/// <param name="_size"> (Vector2) : The size of the sprite. </param>
	virtual void Create(Texture* _texture, Vector2 _position, Vector2 _size);

	/// <summary>
	/// Create a sprite from a texture and Rect for the position and size.
	/// </summary>
	/// <param name="_texture"> (Texture*) : The texture of the sprite. </param>
	/// <param name="_rect"> (Rect) : The position and size of the sprite. </param>
	virtual void Create(Texture* _texture, Rect _rect);

	/// <summary>
	/// Set the texture of the sprite.
	/// </summary>
	/// <param name="_texture"> (Texture*) : A pointer to the texture in memory. </param>
	virtual void setTexture(Texture* _texture);

	/// <summary>
	/// Returns the texture of the sprite.
	/// </summary>
	/// <returns> (Texture*) : A pointer to the texture in memory. </returns>
	virtual Texture* getTexture();

	/// <summary>
	/// Set the position of the sprite on the window (in px).
	/// </summary>
	/// <param name="_x"> (int) : The x position of the sprite. </param>
	/// <param name="_y"> (int) : The y position of the sprite. </param>
	virtual void setPosition(int _x, int _y);

	/// <summary>
	/// Set the position of the sprite on the window (in px).
	/// </summary>
	/// <param name="_position"> (Vector2) : The position of the sprite. </param>
	virtual void setPosition(Vector2 _position);

	/// <summary>
	/// Set the scale of the sprite on the window.
	/// </summary>
	/// <param name="_w"> (int) : The width factor of the sprite. </param>
	/// <param name="_h"> (int) : The height factor of the sprite. </param>
	virtual void setScale(int _w, int _h);

	/// <summary>
	/// Set the scale of the sprite on the window.
	/// </summary>
	/// <param name="_size"> (Vector2) : The size factor of the sprite. </param>
	virtual void setScale(Vector2 _size);

	/// <summary>
	/// Set the position and scale of the sprite on the window.
	/// </summary>
	/// <param name="_rect"> (Rect) : The position and scale of the sprite. </param>
	virtual void setRect(Rect _rect);

	/// <summary>
	/// Returns the position of the sprite on the window.
	/// </summary>
	/// <returns> (Vector2) : The position of the sprite. </returns>
	virtual Vector2 getPosition();

	/// <summary>
	/// Returns the scale of the sprite on the window.
	/// </summary>
	/// <returns> (Vector2) : The scale of the sprite. </returns>
	virtual Vector2 getScale();

	/// <summary>
	/// Returns the position and scale of the sprite on the window.
	/// </summary>
	/// <returns> (Rect) : The position and scale of the sprite. </returns>
	virtual Rect getRect();

	/// <summary>
	/// Move the sprite by an offset (in px).
	/// </summary>
	/// <param name="_x"> (int) : The x offset of the sprite. </param>
	/// <param name="_y"> (int) : The y offset of the sprite. </param>
	virtual void move(int _x, int _y);

	/// <summary>
	/// Move the sprite by an offset (in px).
	/// </summary>
	/// <param name="_offset"> (Vector2) : The offset of the sprite. </param>
	virtual void move(Vector2 _offset);
};