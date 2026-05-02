#pragma once

#pragma region External Dependencies

#include <vector>

#pragma endregion

#pragma region Local Dependencies

#include "../Utils/Vector2.h"

#pragma endregion

class Window;

class Keyboard {
public:
	enum Key {
		A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, R, S, T, U, V, W, X, Y, Z,
		Alpha0, Alpha1, Alpha2, Alpha3, Alpha4, Alpha5, Alpha6, Alpha7, Alpha8, Alpha9,
		Num0, Num1, Num2, Num3, Num4, Num5, Num6, Num7, Num8, Num9,
		Space, Escape, Shift, Ctrl, Alt, Tab, Enter, Backspace, Insert, Delete, PageUp, PageDown, Home, End,
		ArrowLeft, ArrowRight, ArrowUp, ArrowDown,
		F1, F2, F3, F4, F5, F6, F7, F8, F9, F10, F11, F12,
		NumLock, CapsLock, ScrollLock, PrintScreen, Pause,
	};
};

class Mouse {
public:
	enum Button {
		Left, Right, Middle, X1, X2
	};
};

class InputHandler {
protected:
	virtual int translateKeyboardKey(Keyboard::Key _key) = 0;
	virtual int translateMouseButton(Mouse::Button _button) = 0;
	
	virtual bool internalKeyPressed(Keyboard::Key _key) = 0;
	virtual Vector2 internalMousePosition() = 0;
	virtual bool internalMouseButtonPressed(Mouse::Button _button) = 0;
public:
	/// <summary>
	/// Returns true as long as the given key is pressed.
	/// </summary>
	/// <param name="_key"> (Keyboard::Key) : The key to check. </param>
	/// <returns> (bool) : True if the given key is pressed. </returns>
	static bool isKeyPressed(Keyboard::Key _key);

	/// <summary>
	/// Returns true as long as the given mouse button is pressed.
	/// </summary>
	/// <param name="_button"> (Mouse::Button) : The mouse button to check. </param>
	/// <returns> (bool) : True if the given mouse button is pressed. </returns>
	static bool isMouseButtonPressed(Mouse::Button _button);

	/// <summary>
	/// Returns the mouse position in the window local space.
	/// </summary>
	/// <returns> (Vector2) : The current mouse coordinates in 'px'. </returns>
	static Vector2 getMousePosition();
};