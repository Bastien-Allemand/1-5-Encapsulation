#pragma once

#pragma region Local Dependencies

#include "Vector2.h"

#pragma endregion

class Rect {
	float m_x, m_y, m_width, m_height;
public:
	/// <summary>
	/// Creates a new Rect object with the default values of 0, 0, 0, 0.
	/// </summary>
	Rect();

	/// <summary>
	/// Creates a new Rect object with the given x, y, width, and height.
	/// </summary>
	/// <param name="_x"> (float) : The x position of the Rect. </param>
	/// <param name="_y"> (float) : The y position of the Rect. </param>
	/// <param name="_width"> (float) : The width of the Rect. </param>
	/// <param name="_height"> (float) : The height of the Rect. </param>
	Rect(float _x, float _y, float _width, float _height);

	/// <summary>
	/// Creates a new Rect object with the given position and size.
	/// </summary>
	/// <param name="_position"> (Vector2) : The position of the Rect. </param>
	/// <param name="_size"> (Vector2) : The size of the Rect. </param>
	Rect(Vector2 _position, Vector2 _size);
	
	/// <summary>
	/// Destroys the Rect object.
	/// </summary>
	~Rect();
	
	/// <summary>
	/// Returns the x position of the Rect.
	/// </summary>
	/// <returns> (float) : The x position of the Rect. </returns>
	float getX();

	/// <summary>
	/// Returns the y position of the Rect.
	/// </summary>
	/// <returns> (float) : The y position of the Rect. </returns>
	float getY();

	/// <summary>
	/// Returns the width of the Rect.
	/// </summary>
	/// <returns> (float) : The width of the Rect. </returns>
	float getWidth();

	/// <summary>
	/// Returns the height of the Rect.
	/// </summary>
	/// <returns> (float) : The height of the Rect. </returns>
	float getHeight();

	/// <summary>
	/// Sets the x position of the Rect.
	/// </summary>
	/// <param name="_x"> (float) : The new x position of the Rect. </param>
	void setX(float _x);

	/// <summary>
	/// Sets the y position of the Rect.
	/// </summary>
	/// <param name="_y"> (float) : The new y position of the Rect. </param>
	void setY(float _y);

	/// <summary>
	/// Sets the position of the Rect.
	/// </summary>
	/// <param name="_position"> (Vector2) : The new position of the Rect. </param>
	void setPosition(Vector2 _position);

	/// <summary>
	/// Sets the width of the Rect.
	/// </summary>
	/// <param name="_width"> (float) : The new width of the Rect. </param>
	void setWidth(float _width);

	/// <summary>
	/// Sets the height of the Rect.
	/// </summary>
	/// <param name="_height"> (float) : The new height of the Rect. </param>
	void setHeight(float _height);

	/// <summary>
	/// Sets the size of the Rect.
	/// </summary>
	/// <param name="_size"> (Vector2) : The new size of the Rect. </param>
	void setSize(Vector2 _size);
};