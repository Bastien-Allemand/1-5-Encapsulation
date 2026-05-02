#pragma once

#pragma region External Dependencies

#include <SDL2/SDL.h>
#include <map>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/InputHandler.h"

#pragma endregion

class SdlInputHandler : public InputHandler {
private:
	std::map<Keyboard::Key, int> m_keyboard_map = {
		{ Keyboard::Key::A, SDL_SCANCODE_A },
		{ Keyboard::Key::B, SDL_SCANCODE_B },
		{ Keyboard::Key::C, SDL_SCANCODE_C },
		{ Keyboard::Key::D, SDL_SCANCODE_D },
		{ Keyboard::Key::E, SDL_SCANCODE_E },
		{ Keyboard::Key::F, SDL_SCANCODE_F },
		{ Keyboard::Key::G, SDL_SCANCODE_G },
		{ Keyboard::Key::H, SDL_SCANCODE_H },
		{ Keyboard::Key::I, SDL_SCANCODE_I },
		{ Keyboard::Key::J, SDL_SCANCODE_J },
		{ Keyboard::Key::K, SDL_SCANCODE_K },
		{ Keyboard::Key::L, SDL_SCANCODE_L },
		{ Keyboard::Key::M, SDL_SCANCODE_M },
		{ Keyboard::Key::N, SDL_SCANCODE_N },
		{ Keyboard::Key::O, SDL_SCANCODE_O },
		{ Keyboard::Key::P, SDL_SCANCODE_P },
		{ Keyboard::Key::Q, SDL_SCANCODE_Q },
		{ Keyboard::Key::R, SDL_SCANCODE_R },
		{ Keyboard::Key::S, SDL_SCANCODE_S },
		{ Keyboard::Key::T, SDL_SCANCODE_T },
		{ Keyboard::Key::U, SDL_SCANCODE_U },
		{ Keyboard::Key::V, SDL_SCANCODE_V },
		{ Keyboard::Key::W, SDL_SCANCODE_W },
		{ Keyboard::Key::X, SDL_SCANCODE_X },
		{ Keyboard::Key::Y, SDL_SCANCODE_Y },
		{ Keyboard::Key::Z, SDL_SCANCODE_Z },
		{ Keyboard::Key::Alpha0, SDL_SCANCODE_0 },
		{ Keyboard::Key::Alpha1, SDL_SCANCODE_1 },
		{ Keyboard::Key::Alpha2, SDL_SCANCODE_2 },
		{ Keyboard::Key::Alpha3, SDL_SCANCODE_3 },
		{ Keyboard::Key::Alpha4, SDL_SCANCODE_4 },
		{ Keyboard::Key::Alpha5, SDL_SCANCODE_5 },
		{ Keyboard::Key::Alpha6, SDL_SCANCODE_6 },
		{ Keyboard::Key::Alpha7, SDL_SCANCODE_7 },
		{ Keyboard::Key::Alpha8, SDL_SCANCODE_8 },
		{ Keyboard::Key::Alpha9, SDL_SCANCODE_9 },
		{ Keyboard::Key::Num0, SDL_SCANCODE_KP_0 },
		{ Keyboard::Key::Num1, SDL_SCANCODE_KP_1 },
		{ Keyboard::Key::Num2, SDL_SCANCODE_KP_2 },
		{ Keyboard::Key::Num3, SDL_SCANCODE_KP_3 },
		{ Keyboard::Key::Num4, SDL_SCANCODE_KP_4 },
		{ Keyboard::Key::Num5, SDL_SCANCODE_KP_5 },
		{ Keyboard::Key::Num6, SDL_SCANCODE_KP_6 },
		{ Keyboard::Key::Num7, SDL_SCANCODE_KP_7 },
		{ Keyboard::Key::Num8, SDL_SCANCODE_KP_8 },
		{ Keyboard::Key::Num9, SDL_SCANCODE_KP_9 },
		{ Keyboard::Key::Space, SDL_SCANCODE_SPACE },
		{ Keyboard::Key::Escape, SDL_SCANCODE_ESCAPE },
		{ Keyboard::Key::Shift, SDL_SCANCODE_LSHIFT },
		{ Keyboard::Key::Ctrl, SDL_SCANCODE_LCTRL },
		{ Keyboard::Key::Alt, SDL_SCANCODE_LALT },
		{ Keyboard::Key::Tab, SDL_SCANCODE_TAB },
		{ Keyboard::Key::Enter, SDL_SCANCODE_RETURN },
		{ Keyboard::Key::Backspace, SDL_SCANCODE_BACKSPACE },
		{ Keyboard::Key::Insert, SDL_SCANCODE_INSERT },
		{ Keyboard::Key::Delete, SDL_SCANCODE_DELETE },
		{ Keyboard::Key::PageUp, SDL_SCANCODE_PAGEUP },
		{ Keyboard::Key::PageDown, SDL_SCANCODE_PAGEDOWN },
		{ Keyboard::Key::Home, SDL_SCANCODE_HOME },
		{ Keyboard::Key::End, SDL_SCANCODE_END },
		{ Keyboard::Key::ArrowLeft, SDL_SCANCODE_LEFT },
		{ Keyboard::Key::ArrowRight, SDL_SCANCODE_RIGHT },
		{ Keyboard::Key::ArrowUp, SDL_SCANCODE_UP },
		{ Keyboard::Key::ArrowDown, SDL_SCANCODE_DOWN },
		{ Keyboard::Key::F1, SDL_SCANCODE_F1 },
		{ Keyboard::Key::F2, SDL_SCANCODE_F2 },
		{ Keyboard::Key::F3, SDL_SCANCODE_F3 },
		{ Keyboard::Key::F4, SDL_SCANCODE_F4 },
		{ Keyboard::Key::F5, SDL_SCANCODE_F5 },
		{ Keyboard::Key::F6, SDL_SCANCODE_F6 },
		{ Keyboard::Key::F7, SDL_SCANCODE_F7 },
		{ Keyboard::Key::F8, SDL_SCANCODE_F8 },
		{ Keyboard::Key::F9, SDL_SCANCODE_F9 },
		{ Keyboard::Key::F10, SDL_SCANCODE_F10 },
		{ Keyboard::Key::F11, SDL_SCANCODE_F11 },
		{ Keyboard::Key::F12, SDL_SCANCODE_F12 },
		{ Keyboard::Key::NumLock, SDL_SCANCODE_NUMLOCKCLEAR },
		{ Keyboard::Key::CapsLock, SDL_SCANCODE_CAPSLOCK },
		{ Keyboard::Key::ScrollLock, SDL_SCANCODE_SCROLLLOCK },
		{ Keyboard::Key::PrintScreen, SDL_SCANCODE_PRINTSCREEN },
		{ Keyboard::Key::Pause, SDL_SCANCODE_PAUSE },
	};
	std::map<Mouse::Button, int> m_mouse_map = {
		{ Mouse::Button::Left, SDL_BUTTON_LEFT },
		{ Mouse::Button::Right, SDL_BUTTON_RIGHT },
		{ Mouse::Button::Middle, SDL_BUTTON_MIDDLE },
		{ Mouse::Button::X1, SDL_BUTTON_X1 },
		{ Mouse::Button::X2, SDL_BUTTON_X2 }
	};

	int m_x, m_y;

	virtual int translateKeyboardKey(Keyboard::Key _key);
	virtual int translateMouseButton(Mouse::Button _button);

	virtual bool internalKeyPressed(Keyboard::Key _key);
	virtual Vector2 internalMousePosition();
	virtual bool internalMouseButtonPressed(Mouse::Button _button);
};