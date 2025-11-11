#ifndef METAMORFITAS_H
#define METAMORFITAS_H

#include "Criatura.h"

class Metamorfitas : virtual public Criatura {
    public:
    Metamorfitas();
    Metamorfitas(int x, int y);

    void actuar() override;
    void reproducirse() override;
    void moverse(int maxX, int maxY) override;

};



#endif //METAMORFITAS_H
