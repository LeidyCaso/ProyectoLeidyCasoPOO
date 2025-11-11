#include "Centella.h"
#include <cstdlib>
#include <iostream>
using namespace std;

Centella::Centella() : Criatura("Centella", 10, 0, 0) {}
Centella::Centella(int x, int y) : Criatura("Centella", 50, x, y) {}

void Centella::actuar() {
    cout <<"[Centella] Emite un destello brillante.\n";
    gastarEnergia(5);
}

void Centella::reproducirse() {
    cout << "[Centella] Lanza una chispa de vida.\n";
}


void Centella::moverse(int maxX, int maxY) {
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
