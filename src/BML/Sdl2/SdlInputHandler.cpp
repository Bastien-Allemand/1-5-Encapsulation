#include "SdlInputHandler.h"

#pragma region External Dependencies

#include <SDL2/SDL.h>

#pragma endregion

int SdlInputHandler::translateKeyboardKey(Keyboard::Key _key) {
	for (auto it = m_keyboard_map.begin(); it != m_keyboard_map.end(); ++it) {
		if (it->first == _key) { return it->second; }
	}
}

int SdlInputHandler::translateMouseButton(Mouse::Button _button) {
	for (auto it = m_mouse_map.begin(); it != m_mouse_map.end(); ++it) {
		if (it->first == _button) { return it->second; }
	}
}

bool SdlInputHandler::internalKeyPressed(Keyboard::Key _key) {
	const Uint8* keys = SDL_GetKeyboardState(NULL);
	return keys[translateKeyboardKey(_key)];
}

Vector2 SdlInputHandler::internalMousePosition(){
	SDL_GetMouseState(&m_x, &m_y);
	return Vector2((float)m_x, (float)m_y);
}

bool SdlInputHandler::internalMouseButtonPressed(Mouse::Button _button) {
	return SDL_GetMouseState(NULL, NULL) & SDL_BUTTON(translateMouseButton(_button));
}