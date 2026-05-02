#include "InputHandler.h"

#pragma region Local Dependencies

#include "Window.h"

#pragma endregion

bool InputHandler::isKeyPressed(Keyboard::Key _key) {
	return Window::m_inputs->internalKeyPressed(_key);
}

bool InputHandler::isMouseButtonPressed(Mouse::Button _button){
	return Window::m_inputs->internalMouseButtonPressed(_button);
}

Vector2 InputHandler::getMousePosition(){
	return Window::m_inputs->internalMousePosition();
}