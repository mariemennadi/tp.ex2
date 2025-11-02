#include "Tableau.h"
#include <iostream>
#include <stdexcept>
using namespace std;

Tableau::Tableau():taille(0),data(nullptr)
{
	cout << "Constructeur par défaut Tableau" << endl;
}

Tableau::Tableau(int taille) :taille(taille), data(nullptr)
{
	if (this->taille > 0) {
		this->data = new float[this->taille];
		for (int i = 0; i < this->taille; i++) {
			this->data[i] = 0.0f;
		}
	}

}

Tableau::Tableau(const Tableau& autre):taille(autre.taille)
{
	if (taille > 0) {
		data = new float[taille];
		for (int i = 0; i < taille; i++) {
			data[i] = autre.data[i];
		}
	}
}

Tableau& Tableau::operator=(const Tableau& autre) 
{
	if (this != &autre) {
		delete[] data;
		taille = autre.taille;
		data = new float[taille];
		for (int i = 0; i < taille; i++) {
			data[i] = autre.data[i];
		}
	}
	return *this;
}

float& Tableau::operator[](int index)
{
	if (index < 0 || index >= taille) {
		throw out_of_range("Index hors limites");
	}
	return data[index];
}

Tableau::~Tableau()
{
	delete[]this->data;
	this->data = nullptr;
}
