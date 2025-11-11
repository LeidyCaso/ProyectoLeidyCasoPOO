#include "LentoRaiz.h"
#include <iostream>
using namespace std;

LentoRaiz::LentoRaiz() : Criatura("LentoRaiz", 10, 0, 0) {}
LentoRaiz::LentoRaiz(int x, int y) : Criatura("LentoRaiz", 100, x, y) {}

void LentoRaiz::actuar() {
    cout << nombre << " absorbe nutrientes del suelo.\n";
    gastarEnergia(2);
}

void LentoRaiz::reproducirse() {
    cout << nombre << " extiende sus raíces lentamente.\n";
}

void LentoRaiz::moverse(int maxX, int maxY) {
    cout << nombre << " no se mueve, pero fortalece sus raíces en (" << x << ", " << y << ")." << endl;
}

