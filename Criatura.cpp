#include "Criatura.h"

Criatura::Criatura(string n, int e, int posX, int posY) : nombre(n), energia(e), viva(true), x(posX), y(posY) {}
Criatura::~Criatura() {}

void Criatura::setPosicion(int nuevoX, int nuevoY) {
    x = nuevoX;
    y = nuevoY;
}

void Criatura::morir() {
    viva = false;
    cout << "[ " << nombre << " ] ha muerto." << endl;
}

void Criatura::gastarEnergia(int cantidad) {
    energia -= cantidad;
    if (energia <= 0) {
        viva = false;
        energia = 0;
    }
}

