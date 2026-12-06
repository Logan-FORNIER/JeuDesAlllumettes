#include "InputManager.h"

char InputManager::GetKey() {
	char ch = _getch();

	return std::toupper(static_cast<unsigned char>(ch));

	return ch;
}