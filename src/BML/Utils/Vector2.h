#pragma once

class Vector2 {
	float m_x, m_y;
public:
	/// <summary>
	/// Creates a new Vector2 with x and y set to 0
	/// </summary>
	Vector2();

	/// <summary>
	/// Creates a new Vector2 with x and y set to the given values
	/// </summary>
	/// <param name="_x"> (float) : The x value of the vector </param>
	/// <param name="_y"> (float) : The y value of the vector </param>
	Vector2(float _x,float _y);

	/// <summary>
	/// Destroys the Vector2
	/// </summary>
	~Vector2();

	/// <summary>
	/// Returns the x value of the vector
	/// </summary>
	/// <returns> (float) : The x value of the vector </returns>
	float getX();

	/// <summary>
	/// Returns the y value of the vector
	/// </summary>
	/// <returns> (float) : The y value of the vector </returns>
	float getY();

	/// <summary>
	/// Returns the magnitude of the vector
	/// </summary>
	/// <returns> (float) : The magnitude of the vector </returns>
	float getMagnitude();

	/// <summary>
	/// Sets the x value of the vector
	/// </summary>
	/// <param name="_x"> (float) : The x value of the vector </param>
	void setX(float _x);

	/// <summary>
	/// Sets the y value of the vector
	/// </summary>
	/// <param name="_y"></param>
	void setY(float _y);

	/// <summary>
	/// Adds the given value to the x value of the vector
	/// </summary>
	/// <param name="_x"> (float) : The value to add to the x value of the vector </param>
	void addX(float _x);

	/// <summary>
	/// Adds the given value to the y value of the vector
	/// </summary>
	/// <param name="_y"> (float) : The value to add to the y value of the vector </param>
	void addY(float _y);

	Vector2 operator+=(Vector2 _vector);
	Vector2 operator-=(Vector2 _vector);
	Vector2 operator/=(float _vector);
	Vector2 operator*=(float _vector);

	Vector2 operator+(Vector2 _vector);
	Vector2 operator-(Vector2 _vector);
	Vector2 operator/(float _vector);
	Vector2 operator*(float _vector);

	bool operator<(Vector2 _vector);
	bool operator>(Vector2 _vector);
	bool operator<=(Vector2 _vector);
	bool operator>=(Vector2 _vector);
	bool operator==(Vector2 _vector);
};