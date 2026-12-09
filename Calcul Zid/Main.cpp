#include <iostream>
#include <cmath>
#include <limits>
#include "Zid2D.h"
bool read(unsigned int &obj) {
	if (std::cin >> obj)
		if (std::cin.peek() == '\n')
			return true;
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	return false;
}
int main() {
	unsigned int varianta;
	std::cout << "0-Caramizile au aceiasi lungime si latime\n";
	std::cout << "1-Caramizile au lungimea si latimea diferita\n";
	std::cout << "2-Caramizile au o lungime fixa\n";
	std::cout << "3-Caramizile au o latime fixa\n";
	std::cout << "4-Caramizile au o dimensiune specifica\n";
	std::cout << "Alegeti varianta de zid: ";
	if (read(varianta)) {
		switch (varianta) {
			case 0: {
				unsigned int lungime, latime;
				std::cout << "Introduceti lungimea zidului: ";
				if (!read(lungime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea zidului: ";
					if (!read(latime)) {
						std::cout << "Marimea zidului nu este corecta!";
						break;
					}
				Zid2D_Egal(lungime, latime);
				break;
			}
			case 1: {
				unsigned int lungime, latime;
				std::cout << "Introduceti lungimea zidului: ";
				if (!read(lungime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea zidului: ";
				if (!read(latime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				Zid2D_NonEgal(lungime, latime);
				break;
			}
			case 2: {
				unsigned int lungime, latime, l;
				std::cout << "Introduceti lungimea zidului: ";
				if (!read(lungime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea zidului: ";
				if (!read(latime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti lungimea caramizii: ";
				std::cin >> l;
				Zid2D_Fix(lungime, latime, l, 0);
				break;
			}
			case 3: {
				unsigned int lungime, latime, h;
				std::cout << "Introduceti lungimea zidului: ";
				if (!read(lungime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea zidului: ";
				if (!read(latime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea caramizii: ";
				std::cin >> h;
				Zid2D_Fix(lungime, latime, 0, h);
				break;
			}
			case 4: {
				unsigned int lungime, latime, l, h;
				std::cout << "Introduceti lungimea zidului: ";
				if (!read(lungime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti latimea zidului: ";
				if (!read(latime)) {
					std::cout << "Marimea zidului nu este corecta!";
					break;
				}
				std::cout << "Introduceti lungimea caramizii: ";
				std::cin >> l;
				std::cout << "Introduceti latimea caramizii: ";
				std::cin >> h;
				Zid2D_Fix(lungime, latime, l, h);
				break;
			}
			default: {
				std::cout << "Varianta aleasa nu este valida." << std::endl;
				break;
			}
		}
	}
	else std::cout << "Varianta aleasa nu este valida." << std::endl;
	return 0;
}