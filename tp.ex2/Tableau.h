#pragma once
class Tableau
{
protected:
	int taille;
	float* data;
public:
	Tableau();
	Tableau(int taille);
	Tableau(const Tableau& autre);
	Tableau& operator=(const Tableau& autre) ;
	float& operator[](int index);
	~Tableau();

};

