#include <iostream>

int JeuOrdi(int n, int m) {
	int nb;
	if (m == 1) {
		nb = 1;
		std::cout << "Bien joué\n";
	}
	else if (n >= (m - 1)) {
		nb = m-1;
		std::cout << "Je crois que vous êtes mal parti...\n";
	}
	else {
		int laisse = 2 * (n + 1);
		nb = std::max(1, std::min(n, m - laisse));
	}
	
	return nb;
}

int main() {
	int allumettes = 30;
	int limit = 2;

	while (allumettes >= 1) {
		int retire = 0;
		while (retire < 1 || retire > std::min(limit, allumettes)) {
			std::cout << "Il y a " << allumettes << " et vous pouvez en retirer de 1 a " << limit << std::endl;
			std::cout << "Combien d'allumettes vous voulez retirer ? \n";
			std::cin >> retire;
		}

		allumettes -= retire;

		if (allumettes > 0) {
			limit = retire * 2;
			retire = JeuOrdi(limit, allumettes);
			std::cout << "A mon tour je retire " << retire << std::endl;
			allumettes -= retire;
			limit = retire * 2;

			if (allumettes <= 0) {
				std::cout << "Vous avez gagne !\n";
			}
		}
		else {
			std::cout << "J'ai gagne !\n";
		}
	}

	std::cout << "C'est terminer\n";
	return 0;
}