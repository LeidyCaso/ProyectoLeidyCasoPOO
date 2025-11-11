#ifndef ALBO_H
#define ALBO_H

#include "Centella.h"
#include "Metamorfitas.h"


class Albo : public Centella, public Metamorfitas {
    public:
        Albo();
        Albo(int x, int y);

        void actuar() override;
        void reproducirse() override;
        void moverse(int maxX, int maxY) override;

};


#endif //ALBO_H
