#ifndef MAPA_H
#define MAPA_H

#include "Nodo.h"
#include <vector>

using namespace std;

class Mapa {
    int filas, columnas;
    vector<vector<Nodo>> matriz;

public:
    Mapa(int f, int c);
    void agregarCriatura(int x, int y, Criatura* criatura);
    void mostrar();
    void ciclo();

};



#endif //MAPA_H
