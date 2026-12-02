#include <iostream>
#include <cmath>
#include <limits>
#include "Zid2D.h"
int main() {
	int varianta;
	std::cout << "0-Caramizile au aceiasi lungime si latime\n";
	std::cout << "1-Caramizile au lungimea si latimea diferita\n";
	std::cout << "Alegeti varianta de zid: ";
	if (std::cin >> varianta) {
		if (std::cin.peek() == '\n') {
			switch (varianta) {
			case 0: {
				unsigned int lungime, latime;
				std::cout << "Introduceti lungimea zidului: ";
				std::cin >> lungime;
				std::cout << "Introduceti latimea zidului: ";
				std::cin >> latime;
				Zid2D_Egal(lungime, latime);
				break;
			}
			case 1: {
				unsigned int lungime, latime;
				std::cout << "Introduceti lungimea zidului: ";
				std::cin >> lungime;
				std::cout << "Introduceti latimea zidului: ";
				std::cin >> latime;
				Zid2D_NonEgal(lungime, latime);
				break;
			}
			default: {
				std::cout << "Varianta aleasa nu este valida." << std::endl;
				break;
			}
			}
		}
	}
	else {
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Varianta aleasa nu este valida." << std::endl;
	}
	return 0;
}