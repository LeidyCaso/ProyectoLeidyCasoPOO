#include "Mapa.h"
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

Mapa::Mapa(int f, int c) : filas(f), columnas(c) {matriz.resize(filas, vector<Nodo>(columnas));}

void Mapa::agregarCriatura(int x, int y, Criatura* c) {
    matriz[x][y].agregarCriatura(c);
}

void Mapa::mostrar() {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j].mostrar();
            cout << " ";
        }
        cout << endl;
    }
}

void Mapa::ciclo() {
    vector<vector<Nodo>> nuevoMapa(filas, vector<Nodo>(columnas));

    cout << "\nAcciones del ciclo:\n";

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            for (auto criatura : matriz[i][j].getCriaturas()) {
                if (criatura->estaViva()) {

                    int nuevaX = i + (rand() % 3 - 1);
                    int nuevaY = j + (rand() % 3 - 1);

                    if (nuevaX < 0) nuevaX = 0;
                    if (nuevaX >= filas) nuevaX = filas - 1;
                    if (nuevaY < 0) nuevaY = 0;
                    if (nuevaY >= columnas) nuevaY = columnas - 1;

                    cout << "- " << criatura->getNombre()
                         << " se desplaza de (" << i << "," << j << ") a ("
                         << nuevaX << "," << nuevaY << ")." << endl;

                    criatura->moverse(filas, columnas);
                    criatura->actuar();
                    criatura->reproducirse();

                    nuevoMapa[nuevaX][nuevaY].agregarCriatura(criatura);
                }
            }
        }
    }

    matriz = nuevoMapa;

    this_thread::sleep_for(chrono::milliseconds(1000));
    system("cls");
}
