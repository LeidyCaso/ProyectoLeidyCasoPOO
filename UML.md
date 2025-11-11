# 🧬 Diagrama UML – Las Cicatrices del Valle Iridiano

Este diagrama UML representa la arquitectura completa del proyecto **"Las Cicatrices del Valle Iridiano"**,  
donde cada clase simboliza un componente del ecosistema simulado.

---

```mermaid
classDiagram
    class Mapa {
        - int filas
        - int columnas
        - vector~vector~Nodo>> matriz
        + Mapa(int f, int c)
        + void agregarCriatura(int x, int y, Criatura* criatura)
        + void mostrar()
        + void ciclo()
    }

    class Nodo {
        - vector~Criatura*~ criaturas
        + void agregarCriatura(Criatura* c)
        + void mostrar()
        + vector~Criatura*~& getCriaturas()
    }

    class Criatura {
        # string nombre
        # int energia
        # bool viva
        # int x
        # int y
        + Criatura(string n, int e, int posX, int posY)
        + virtual ~Criatura()
        + bool estaViva() const
        + string getNombre() const
        + int getEnergia() const
        + int getX() const
        + int getY() const
        + void setPosicion(int nuevoX, int nuevoY)
        + void gastarEnergia(int cantidad)
        + virtual void actuar()= 0
        + virtual void reproducirse()= 0
        + virtual void moverse(int maxX, int maxY)= 0
        + virtual void morir()
    }

    class LentoRaiz {
        + LentoRaiz()
        + LentoRaiz(int x, int y)
        + void actuar()
        + void reproducirse()
        + void moverse(int maxX, int maxY)
    }

    class Centella {
        + Centella()
        + Centella(int x, int y)
        + void actuar()
        + void reproducirse()
        + void moverse(int maxX, int maxY)
    }

    class Metamorfitas {
        + Metamorfitas()
        + Metamorfitas(int x, int y)
        + void actuar()
        + void reproducirse()
        + void moverse(int maxX, int maxY)
    }

    class Albo {
        + Albo()
        + Albo(int x, int y)
        + void actuar()
        + void reproducirse()
        + void moverse(int maxX, int maxY)
    }

    %% Relaciones
    Mapa --> Nodo
    Nodo --> Criatura
    Criatura <|-- LentoRaiz
    Criatura <|-- Centella
    Criatura <|-- Metamorfitas
    Centella <|-- Albo
    Metamorfitas <|-- Albo
