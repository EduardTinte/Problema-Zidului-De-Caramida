#pragma once
bool ExistaSolutieZid2D(unsigned int linie, unsigned int h, unsigned int b) {
	for (unsigned int numar = 2;numar < linie;numar++) {
		if ((numar * h + (numar - 1) * b) == linie) {
			return true;
		}
	}
	return false;
}
unsigned int SolutieZid2D(unsigned int linie, unsigned int h = 0, unsigned int b = 0) {
	for (unsigned int numar = 2;numar < linie;numar++) {
		if ((numar * h + (numar - 1) * b) == linie) {
			return numar;
		}
	}
}
void Zid2D_Egal(unsigned int lungime, unsigned int latime) {
	bool gs = false;
	for(unsigned int i=1;i<lungime/2;i++) {
		for(unsigned int j=1;j<latime;j++) {
			if(ExistaSolutieZid2D(lungime,i,j) && ExistaSolutieZid2D(latime,i,j)) {
				gs = true;
				std::cout << "Solutie gasita pentru lungime caramida=" << i << ", grosime mortar=" << j << ", in care se foloseste " << SolutieZid2D(lungime,i,j)*SolutieZid2D(latime,i,j) << " caramizi." << std::endl;
			}
		}
	}
	if (!gs) {
		std::cout << "Nu s-a gasit nicio solutie." << std::endl;
	}
	return;
}
void Zid2D_NonEgal(unsigned int lungime, unsigned int latime) {
	bool gs = false;
	for (unsigned int i = 1;i < lungime/2;i++) {
		for (unsigned int j = 1;j < latime/2;j++) {
			for (unsigned int k = 1;k < lungime;k++) {
				if (ExistaSolutieZid2D(lungime, i, k) && ExistaSolutieZid2D(latime, j, k) && i!=j) {
					gs = true;
					std::cout << "Solutie gasita pentru lungime caramida=" << i << ", latime caramida=" << j << ", grosime mortar=" << k << ", in care se foloseste " << SolutieZid2D(lungime, i, k) * SolutieZid2D(latime, j, k) << " caramizi." << std::endl;
				}
			}
		}
	}
	if (!gs) {
		std::cout << "Nu s-a gasit nicio solutie." << std::endl;
	}
	return;
}
void Zid2D_Fix(unsigned int lungime, unsigned int latime, unsigned int l, unsigned int h) {
	bool gs = false;
	if (l == 0 && h == 0) {
		std::cout << "Caramizile trebuie sa existe!";
		return;
	}
	else if (l >= lungime / 2) {
		std::cout << "Caramizile au lungimea prea mare pentru zid";
		return;
	}
	else if (h >= latime / 2) {
		std::cout << "Caramizile au latimea prea mare pentru zid";
		return;
	}
	else if (l == 0) {
		for (unsigned int i = 1;i < lungime / 2;i++) {
			for (unsigned int j = 1;j < latime;j++) {
				if (ExistaSolutieZid2D(lungime, i, j) && ExistaSolutieZid2D(latime, h, j)) {
					gs = true;
					std::cout << "Solutie gasita pentru lungime caramida=" << i << ", latime caramida=" << h << ", grosime mortar=" << j << ", in care se foloseste " << SolutieZid2D(lungime, i, j) * SolutieZid2D(latime, h, j) << " caramizi." << std::endl;
				}
			}
		}
	}
	else if (h == 0) {
		for (unsigned int i = 1;i < latime / 2;i++) {
			for (unsigned int j = 1;j < latime;j++) {
				if (ExistaSolutieZid2D(lungime, l, j) && ExistaSolutieZid2D(latime, i, j)) {
					gs = true;
					std::cout << "Solutie gasita pentru lungime caramida=" << l << ", latime caramida=" << i << ", grosime mortar=" << j << ", in care se foloseste " << SolutieZid2D(lungime, l, j) * SolutieZid2D(latime, i, j) << " caramizi." << std::endl;
				}
			}
		}
	}
	else {
		for (unsigned int i = 0;i < latime;i++) {
			if (ExistaSolutieZid2D(lungime, l, i) && ExistaSolutieZid2D(latime, h, i)) {
				gs = true;
				std::cout << "Solutie gasita pentru lungime caramida=" << l << ", latime caramida=" << h << ", grosime mortar=" << i << ", in care se foloseste " << SolutieZid2D(lungime, l, i) * SolutieZid2D(latime, h, i) << " caramizi." << std::endl;
			}
		}
	}
	if (!gs) {
		std::cout << "Nu s-a gasit nicio solutie." << std::endl;
	}
	return;
}