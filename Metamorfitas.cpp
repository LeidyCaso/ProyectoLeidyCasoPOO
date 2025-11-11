#include "Metamorfitas.h"
#include <iostream>
#include <random>
using namespace std;

Metamorfitas::Metamorfitas() : Criatura("Metamorfitas", 10, 0, 0) {}
Metamorfitas::Metamorfitas(int x, int y) : Criatura("Metamorfitas", 80, x, y) {}

void Metamorfitas::actuar() {
    cout << "[Metamorfita] Se adapta al entorno.\n";
    gastarEnergia(3);
}

void Metamorfitas::reproducirse() {
    cout << "[Metamorfitas] Se divide";}

void Metamorfitas::moverse(int maxX, int maxY) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dir(0, 3);

    int dx = 0, dy = 0;
    switch (dir(gen)) {
        case 0: dx = -1; break;
        case 1: dx = 1; break;
        case 2: dy = -1; break;
        case 3: dy = 1; break;
    }

    x = max(0, min(maxX - 1, x + dx));
    y = max(0, min(maxY - 1, y + dy));
}
