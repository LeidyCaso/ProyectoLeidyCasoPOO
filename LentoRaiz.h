#ifndef LENTORAIZ_H
#define LENTORAIZ_H

#include "Criatura.h"

class LentoRaiz : public Criatura {
public:
    LentoRaiz();
    LentoRaiz(int x, int y);

    void actuar() override;
    void reproducirse() override;
    void moverse(int maxX, int maxY) override;
};



#endif //LENTORAIZ_H
