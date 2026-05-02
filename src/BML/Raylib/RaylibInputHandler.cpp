#include "RaylibInputHandler.h"

#pragma region Local Dependencies

#include "RaylibWrapper.hpp"

#pragma endregion

int RaylibInputHandler::translateKeyboardKey(Keyboard::Key _key) {
	for (auto it = m_keyboard_map.begin(); it != m_keyboard_map.end(); ++it) {
		if (it->first == _key) { return it->second; }
	}
}

int RaylibInputHandler::translateMouseButton(Mouse::Button _button) {
	for (auto it = m_mouse_map.begin(); it != m_mouse_map.end(); ++it) {
		if (it->first == _button) { return it->second; }
	}
}

bool RaylibInputHandler::internalKeyPressed(Keyboard::Key _key) {
	return rlw::IsKeyDown(translateKeyboardKey(_key));
}

Vector2 RaylibInputHandler::internalMousePosition() {
	return Vector2(rlw::GetMouseX(), rlw::GetMouseY());
}

bool RaylibInputHandler::internalMouseButtonPressed(Mouse::Button _button) {
	return rlw::IsMouseButtonDown(translateMouseButton(_button));
}