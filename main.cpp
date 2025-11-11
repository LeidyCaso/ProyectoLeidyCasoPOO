#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

#include "Mapa.h"
#include "LentoRaiz.h"
#include "Centella.h"
#include "Metamorfitas.h"
#include "Albo.h"

using namespace std;

int main() {
    srand(time(nullptr));
    Mapa mapa(5, 5);

    LentoRaiz* r = new LentoRaiz();
    Centella* c = new Centella();
    Metamorfitas* m = new Metamorfitas();
    Albo* a = new Albo();

    mapa.agregarCriatura(1, 1, r);
    mapa.agregarCriatura(2, 3, c);
    mapa.agregarCriatura(4, 0, m);
    mapa.agregarCriatura(3, 4, a);

    int ciclos;
    cout << "¿Cuantos ciclos deseas simular?:  ";
    cin >> ciclos;

    for (int i = 1; i <= ciclos; i++) {
        cout << "\n--- CICLO " << i << " ---" << endl;
        mapa.mostrar();
        mapa.ciclo();

        _sleep(500);
        system("cls");
    }
    return 0;
}
