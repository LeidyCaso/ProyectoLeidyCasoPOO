#ifndef NODO_H
#define NODO_H

#include <vector>
#include "Criatura.h"

class Nodo {
    vector<Criatura*> criaturas;

    public:
        void agregarCriatura(Criatura* c);
        void mostrar();
        vector<Criatura*>& getCriaturas();
};



#endif //NODO_H
