#pragma once

#pragma region External Dependencies

#include <string>

#pragma endregion

class Window;

class Font {
protected:
public:
	/// <summary>
	/// Load a.ttf font file from a path in memory.
	/// </summary>
	/// <param name="_path"> (const char*) : The path to the font file. </param>
	virtual void loadFromFile(const char* _path) = 0;

	/// <summary>
	/// Load a.ttf font file from a path in memory.
	/// </summary>
	/// <param name="_path"> (std::string) : The path to the font file. </param>
	virtual void loadFromFile(std::string _path) = 0;
};