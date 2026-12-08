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
void Zid2D_Fix(unsigned int lungime, unsigned int latime, unsigned int l=0, unsigned int h=0) {
	bool gs = false;
	for (unsigned int i = 1;i < lungime / 2;i++) {
		for (unsigned int j = 1;j < latime / 2;j++) {
			for (unsigned int k = 1;k < lungime;k++) {
				if (ExistaSolutieZid2D(lungime, i, k) && ExistaSolutieZid2D(latime, j, k) && i != j) {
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