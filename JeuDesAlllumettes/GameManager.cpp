#include "GameManager.h"

#define NB_STICKS 30
#define LIMITS 2

void GameManager::Menu() {
	system("cls");
	std::cout
		<< "\n====================================\n"
		<< "          Jeu des Allumettes         \n"
		<< "====================================\n"
		<< "P. Jouer\n"
		<< "C. Credits\n"
		<< "Q. Quitter\n";

	while (true) {
		int choice = im.GetKey();

		if (choice == 'P') {
			Initialize();
			break;
		}
		else if (choice == 'C') {
			CreditMenu();
			break;
		}
		else if (choice == 'Q') {
			isRunning = false;
			std::cout << GREEN << "A bientot !\n" << DEFAULT;
			break;
		}
	}
}

void GameManager::CreditMenu() {
	std::cout
		<< CYAN
		<< "===========================================================================\n"
		<< YELLOW
		<< "                          CREDITS DU JEU DES ALLUMETTES                             \n"
		<< CYAN
		<< "===========================================================================\n"
		<< YELLOW
		<< "                                                                        \n"
		<< "            ______    _             _____   _  __     ____                       \n"
		<< "           |  ____|  | |           |_   _| | |/ /   |  __  |                     \n"
		<< "           | |__     | |             | |   | ' /    | |  | |                     \n"
		<< "           |  __|    | |             | |   |  <|    | |  | |                     \n"
		<< "           | |____   | |____   __   _| |_  | ._ \\   | |__| |                     \n"
		<< "           |______|  |______| |__| |_____| |_| \\_\\  | ____ |                     \n"
		<< "                                                                        \n"
		<< CYAN
		<< "==========================================================================\n"
		<< YELLOW
		<< "                           Developpe par EL_IKO                               \n"
		<< CYAN
		<< "==========================================================================\n"
		<< DEFAULT;
	system("pause");
	Menu();
}

void GameManager::Initialize() {
	system("cls");

	count = 0;
	remainingSticks = 0;
	sticks = NB_STICKS;
	limits = LIMITS;
	taken = 0;

	isRunning = true;

	Loop();
}

int GameManager::BotChoice(int n, int m) {
	if (m == 1) {
		count = 1;
	}
	else if (n >= (m - 1)) {
		count = m - 1;
	}
	else {
		remainingSticks = 2 * (n + 1);
		count = std::max(1, std::min(n, m - remainingSticks));
	}

	return count;
}

void GameManager::Loop() {
	while (isRunning) {
		system("cls");
		taken = 0;

		while (taken < 1 || taken > std::min(limits, sticks)) {
			std::cout << "Il y a " << sticks << " et vous pouvez en retirer de 1 a " << std::min(limits, sticks) << std::endl;
			std::cout << "Combien d'allumettes vous voulez retirer ? \n";
			std::cin >> taken;
		}

		sticks -= taken;

		if (sticks <= 0) {
			std::cout << "J'ai gagne !\n";
			isRunning = false;
			break;
		}

		limits = taken * 2;

		taken = BotChoice(limits, sticks);
		std::cout << "A mon tour je retire " << taken << std::endl;
		system("pause");

		sticks -= taken;
		limits = taken * 2;

		if (sticks <= 0) {
			std::cout << "Vous avez gagne !\n";
			isRunning = false;
		}
	}
}