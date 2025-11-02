#pragma once
#include "Tableau.h"
class TableauBorne :public Tableau
{private:
    float min;
    float max;
public:
    using Tableau::operator[];
    TableauBorne(int taille, float min, float max);
    float operator[](int index) const;
    void operator()(int index, float nouvelleValeur);
};

