#include "RaylibFont.h"

void RaylibFont::loadFromFile(const char* _path) {
	m_font = rlw::LoadFont(_path);
}

void RaylibFont::loadFromFile(std::string _path) {
	m_font = rlw::LoadFont(_path.c_str());
}