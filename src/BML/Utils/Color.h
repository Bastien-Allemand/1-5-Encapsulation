#pragma once

class Color {
private:
	unsigned char m_r, m_g, m_b, m_a;
public:
	/// <summary>
	/// Create a color with RGBA values of 0.
	/// </summary>
	Color();

	/// <summary>
	/// Create a color with given RGBA values.
	/// </summary>
	/// <param name="_r">(unsigned char) : Red value. </param>
	/// <param name="_g">(unsigned char) : Green value. </param>
	/// <param name="_b">(unsigned char) : Blue value. </param>
	/// <param name="_a">(unsigned char) : Alpha value (Transparency). </param>
	Color(unsigned char _r, unsigned char _g, unsigned char _b, unsigned char _a);

	/// <summary>
	/// Returns the red value of the color.
	/// </summary>
	/// <returns>(unsigned char) : Red value. </returns>
	unsigned char getR();

	/// <summary>
	/// Returns the green value of the color.
	/// </summary>
	/// <returns>(unsigned char) : Green value. </returns>
	unsigned char getG();

	/// <summary>
	/// Returns the blue value of the color.
	/// </summary>
	/// <returns>(unsigned char) : Blue value. </returns>
	unsigned char getB();

	/// <summary>
	/// Returns the alpha value of the color.
	/// </summary>
	/// <returns> (unsigned char) : Alpha value (Transparency). </returns>
	unsigned char getA();

	/// <summary>
	/// Returns the RGBA values of the color.
	/// </summary>
	/// <param name="_r"> (unsigned char&) : Red value. </param>
	/// <param name="_g"> (unsigned char&) : Green value. </param>
	/// <param name="_b"> (unsigned char&) : Blue value. </param>
	/// <param name="_a"> (unsigned char&) : Alpha value (Transparency). </param>
	void getRGBA(unsigned char& _r, unsigned char& _g, unsigned char& _b, unsigned char& _a);

	/// <summary>
	/// Set the red value of the color.
	/// </summary>
	/// <param name="_r"> (unsigned char) : Red value. </param>
	void setR(unsigned char _r);

	/// <summary>
	/// Set the green value of the color.
	/// </summary>
	/// <param name="_g"></param>
	void setG(unsigned char _g);

	/// <summary>
	/// Set the blue value of the color.
	/// </summary>
	/// <param name="_b"> (unsigned char) : Blue value. </param>
	void setB(unsigned char _b);

	/// <summary>
	/// Set the alpha value of the color.
	/// </summary>
	/// <param name="_a"> (unsigned char) : Alpha value (Transparency). </param>
	void setA(unsigned char _a);

	/// <summary>
	/// Set the RGBA values of the color.
	/// </summary>
	/// <param name="_r"> (unsigned char) : Red value. </param>
	/// <param name="_g"> (unsigned char) : Green value. </param>
	/// <param name="_b"> (unsigned char) : Blue value. </param>
	/// <param name="_a"> (unsigned char) : Alpha value (Transparency). </param>
	void setRGBA(unsigned char _r, unsigned char _g, unsigned char _b, unsigned char _a);
};