#ifndef CENTELLA_H
#define CENTELLA_H

#include "Criatura.h"


class Centella : virtual public Criatura{
public:
    Centella();
    Centella(int x, int y);

    void actuar() override;
    void reproducirse() override;
    void moverse(int maxX, int maxY) override;
};



#endif //CENTELLA_H
