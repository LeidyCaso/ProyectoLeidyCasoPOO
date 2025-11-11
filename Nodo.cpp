#include "Nodo.h"
#include <iostream>
using namespace std;

void Nodo::agregarCriatura(Criatura* c) {
    criaturas.push_back(c);
}

vector<Criatura*>& Nodo::getCriaturas() {
    return criaturas;
}

void Nodo::mostrar() {
    if (criaturas.empty()) cout << "-";
    else cout << criaturas.front()->getNombre()[0];
}
