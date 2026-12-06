#pragma once
#include "InputManager.h"
#include <iostream>

// Couleurs standards (texte)
#define BLACK   "\033[30m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define RED "\033[31m"

// Couleurs vives / brillantes (texte)
#define BRIGHT_RED     "\033[91m"
#define BRIGHT_GREEN   "\033[92m"
#define BRIGHT_YELLOW  "\033[93m"
#define BRIGHT_BLUE    "\033[94m"
#define BRIGHT_MAGENTA "\033[95m"
#define BRIGHT_CYAN    "\033[96m"
#define BRIGHT_WHITE   "\033[97m"

// Styles utiles
#define BOLD      "\033[1m"
#define UNDERLINE "\033[4m"

#define DEFAULT "\033[0m"

class GameManager
{
private:
	int count;
	int remainingSticks;
	int sticks;
	int limits;
	int taken;

	bool isRunning;

	InputManager im;

public:
	void Initialize();
	void Menu();
	void CreditMenu();

	int BotChoice(int n, int m);
	void Loop();
};

