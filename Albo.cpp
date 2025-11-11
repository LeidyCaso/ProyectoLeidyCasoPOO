#include "Albo.h"
#include <iostream>
#include <random>
using namespace std;

Albo::Albo() : Criatura("Albo", 10, 0, 0) {}
Albo::Albo(int x, int y) : Criatura("Albo", 120, x, y), Centella(x, y), Metamorfitas(x, y){}

void Albo::actuar() {
    cout << "[Albo] Fusiona velocidad y adaptación.\n";
    gastarEnergia(4);
}

void Albo::reproducirse() {
    cout << "[Albo] Replica nodos cercanos.\n";
}

void Albo::moverse(int maxX, int maxY) {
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
