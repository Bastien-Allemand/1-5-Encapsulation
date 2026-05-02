#pragma once

#pragma region External Dependencies

#include <map>

#pragma endregion

#pragma region Local Dependencies

#include "../Abstract/InputHandler.h"
#include "RaylibWrapper.hpp"

#pragma endregion

class RaylibInputHandler : public InputHandler {
private:
	std::map<Keyboard::Key, int> m_keyboard_map = {
		{ Keyboard::Key::A, rlw::KEY_A },
		{ Keyboard::Key::B, rlw::KEY_B },
		{ Keyboard::Key::C, rlw::KEY_C },
		{ Keyboard::Key::D, rlw::KEY_D },
		{ Keyboard::Key::E, rlw::KEY_E },
		{ Keyboard::Key::F, rlw::KEY_F },
		{ Keyboard::Key::G, rlw::KEY_G },
		{ Keyboard::Key::H, rlw::KEY_H },
		{ Keyboard::Key::I, rlw::KEY_I },
		{ Keyboard::Key::J, rlw::KEY_J },
		{ Keyboard::Key::K, rlw::KEY_K },
		{ Keyboard::Key::L, rlw::KEY_L },
		{ Keyboard::Key::M, rlw::KEY_M },
		{ Keyboard::Key::N, rlw::KEY_N },
		{ Keyboard::Key::O, rlw::KEY_O },
		{ Keyboard::Key::P, rlw::KEY_P },
		{ Keyboard::Key::Q, rlw::KEY_Q },
		{ Keyboard::Key::R, rlw::KEY_R },
		{ Keyboard::Key::S, rlw::KEY_S },
		{ Keyboard::Key::T, rlw::KEY_T },
		{ Keyboard::Key::U, rlw::KEY_U },
		{ Keyboard::Key::V, rlw::KEY_V },
		{ Keyboard::Key::W, rlw::KEY_W },
		{ Keyboard::Key::X, rlw::KEY_X },
		{ Keyboard::Key::Y, rlw::KEY_Y },
		{ Keyboard::Key::Z, rlw::KEY_Z },
		{ Keyboard::Key::Alpha0, rlw::KEY_ZERO },
		{ Keyboard::Key::Alpha1, rlw::KEY_ONE },
		{ Keyboard::Key::Alpha2, rlw::KEY_TWO },
		{ Keyboard::Key::Alpha3, rlw::KEY_THREE },
		{ Keyboard::Key::Alpha4, rlw::KEY_FOUR },
		{ Keyboard::Key::Alpha5, rlw::KEY_FIVE },
		{ Keyboard::Key::Alpha6, rlw::KEY_SIX },
		{ Keyboard::Key::Alpha7, rlw::KEY_SEVEN },
		{ Keyboard::Key::Alpha8, rlw::KEY_EIGHT },
		{ Keyboard::Key::Alpha9, rlw::KEY_NINE },
		{ Keyboard::Key::Num0, rlw::KEY_ZERO },
		{ Keyboard::Key::Num1, rlw::KEY_ONE },
		{ Keyboard::Key::Num2, rlw::KEY_TWO },
		{ Keyboard::Key::Num3, rlw::KEY_THREE},
		{ Keyboard::Key::Num4, rlw::KEY_FOUR },
		{ Keyboard::Key::Num5, rlw::KEY_FIVE },
		{ Keyboard::Key::Num6, rlw::KEY_SIX },
		{ Keyboard::Key::Num7, rlw::KEY_SEVEN },
		{ Keyboard::Key::Num8, rlw::KEY_EIGHT },
		{ Keyboard::Key::Num9, rlw::KEY_NINE },
		{ Keyboard::Key::Space, rlw::KEY_SPACE },
		{ Keyboard::Key::Escape, rlw::KEY_ESCAPE },
		{ Keyboard::Key::Shift, rlw::KEY_LEFT_SHIFT },
		{ Keyboard::Key::Ctrl, rlw::KEY_LEFT_CONTROL },
		{ Keyboard::Key::Alt, rlw::KEY_LEFT_ALT },
		{ Keyboard::Key::Tab, rlw::KEY_TAB },
		{ Keyboard::Key::Enter, rlw::KEY_ENTER },
		{ Keyboard::Key::Backspace, rlw::KEY_BACKSPACE },
		{ Keyboard::Key::Insert, rlw::KEY_INSERT },
		{ Keyboard::Key::Delete, rlw::KEY_DELETE },
		{ Keyboard::Key::PageUp, rlw::KEY_PAGE_UP },
		{ Keyboard::Key::PageDown, rlw::KEY_PAGE_DOWN },
		{ Keyboard::Key::Home, rlw::KEY_HOME },
		{ Keyboard::Key::End, rlw::KEY_END },
		{ Keyboard::Key::ArrowLeft, rlw::KEY_LEFT },
		{ Keyboard::Key::ArrowRight, rlw::KEY_RIGHT },
		{ Keyboard::Key::ArrowUp, rlw::KEY_UP },
		{ Keyboard::Key::ArrowDown, rlw::KEY_DOWN },
		{ Keyboard::Key::F1, rlw::KEY_F1 },
		{ Keyboard::Key::F2, rlw::KEY_F2 },
		{ Keyboard::Key::F3, rlw::KEY_F3 },
		{ Keyboard::Key::F4, rlw::KEY_F4 },
		{ Keyboard::Key::F5, rlw::KEY_F5 },
		{ Keyboard::Key::F6, rlw::KEY_F6 },
		{ Keyboard::Key::F7, rlw::KEY_F7 },
		{ Keyboard::Key::F8, rlw::KEY_F8 },
		{ Keyboard::Key::F9, rlw::KEY_F9 },
		{ Keyboard::Key::F10, rlw::KEY_F10 },
		{ Keyboard::Key::F11, rlw::KEY_F11 },
		{ Keyboard::Key::F12, rlw::KEY_F12 },
		{ Keyboard::Key::NumLock, rlw::KEY_NUM_LOCK },
		{ Keyboard::Key::CapsLock, rlw::KEY_CAPS_LOCK },
		{ Keyboard::Key::ScrollLock, rlw::KEY_SCROLL_LOCK },
		{ Keyboard::Key::PrintScreen, rlw::KEY_PRINT_SCREEN },
		{ Keyboard::Key::Pause, rlw::KEY_PAUSE }
	};
	std::map<Mouse::Button, int> m_mouse_map = {
		{ Mouse::Button::Left, rlw::MOUSE_LEFT_BUTTON },
		{ Mouse::Button::Right, rlw::MOUSE_RIGHT_BUTTON },
		{ Mouse::Button::Middle, rlw::MOUSE_MIDDLE_BUTTON },
		{ Mouse::Button::X1, rlw::MOUSE_BUTTON_BACK },
		{ Mouse::Button::X2, rlw::MOUSE_BUTTON_FORWARD }
	};

	virtual int translateKeyboardKey(Keyboard::Key _key);
	virtual int translateMouseButton(Mouse::Button _button);

	virtual bool internalKeyPressed(Keyboard::Key _key);
	virtual Vector2 internalMousePosition();
	virtual bool internalMouseButtonPressed(Mouse::Button _button);
};