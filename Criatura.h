#ifndef CRIATURA_H
#define CRIATURA_H

#include <iostream>
#include <random>
#include <string>

using namespace std;

class Criatura {
protected:
    string nombre;
    int energia;
    bool viva;
    int x,y;

public:
    Criatura(string n, int e, int posX, int posY);
    virtual ~Criatura();

    bool estaViva() const { return viva; }
    string getNombre() const { return nombre; }
    int getEnergia() const { return energia; }
    int getX() const {return x; };
    int getY() const {return y; };
    void setPosicion(int nuevoX, int nuevoY);

    void gastarEnergia(int cantidad);

    virtual void actuar() = 0;
    virtual void reproducirse() = 0;
    virtual void moverse(int maxX, int maxY) = 0;
    virtual void morir();

};



#endif //CRIATURA_H
