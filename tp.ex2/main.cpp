#include <iostream>
#include "TableauBorne.h"
using namespace std;

int main() {
    cout << "TEST DE TABLEAUBORNE " << endl;
    cout << " Creation d'un TableauBorne de taille 3 avec bornes [0, 10]:" << endl;
    TableauBorne tb(3, 0.0f, 10.0f);
    cout << tb[0] << ", " << tb[1] << ", " << tb[2] << endl;
    tb(1, 7.8f);  
    tb(2, 10.0f); 
    cout << tb[0] << ", " << tb[1] << ", " << tb[2] << endl;
    tb(0, -5.0f);  
    tb(1, 15.0f);
    cout << tb[0] << ", " << tb[1] << ", " << tb[2] << endl;
    tb[0] = 3.14f; 
    tb[1] = 8.9f;   
    cout << tb[0] << ", " << tb[1] << ", " << tb[2] << endl;
    tb[2] = 25.0f;
    cout << "tb[2] = " << tb[2] << endl;
    tb(2, 5.0f);  
    cout << "tb[2] = " << tb[2] << endl;

    cout << " FIN DES TESTS " << endl;

    return 0;
}