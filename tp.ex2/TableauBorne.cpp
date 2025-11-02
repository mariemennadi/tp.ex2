#include "TableauBorne.h"
#include <iostream>
#include <stdexcept>
using namespace std;

TableauBorne::TableauBorne(int taille, float min, float max):Tableau(taille),min(min),max(max)
{
    if (min > max) {
        throw invalid_argument("La borne min doit être <= borne max");
    }
    float valeurInitiale = (min + max) / 2.0f;
    for (int i = 0; i < taille; i++) {
        data[i] = valeurInitiale;
    }
}

float TableauBorne::operator[](int index) const
{
    if (index < 0 || index >= taille) {
        throw out_of_range("Index hors limites");
    }
    return data[index];
}

void TableauBorne::operator()(int index, float nouvelleValeur)
{
    if (index < 0 || index >= taille) {
        cout << "Erreur: Indice " << index << " hors limites [0, " << taille - 1 << "]" << endl;
        return;
    }
    if (nouvelleValeur < min || nouvelleValeur > max) {
        cout << "Erreur: Valeur " << nouvelleValeur
            << " hors bornes [" << min << ", " << max << "]" << endl;
        return;
    }
    data[index] = nouvelleValeur;
    cout << "Valeur modifiée: data[" << index << "] = " << nouvelleValeur << endl;
}

