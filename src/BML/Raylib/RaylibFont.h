#pragma once

#pragma region Local Dependencies

#include "RaylibWrapper.hpp"
#include "../Abstract/Font.h"

#pragma endregion

class RaylibFont : public Font {
private:
	rlw::Font m_font;
public:
	virtual void loadFromFile(const char* _path);
	virtual void loadFromFile(std::string _path);

	friend class RaylibText;
};