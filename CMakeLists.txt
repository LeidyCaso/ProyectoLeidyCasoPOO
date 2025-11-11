cmake_minimum_required(VERSION 3.31)
project(proyectoValleIridiano)

set(CMAKE_CXX_STANDARD 20)

add_executable(proyectoValleIridiano main.cpp
        Criatura.cpp
        Criatura.h
        LentoRaiz.cpp
        LentoRaiz.h
        Centella.cpp
        Centella.h
        Metamorfitas.cpp
        Metamorfitas.h
        Albo.cpp
        Albo.h
        Nodo.cpp
        Nodo.h
        Mapa.cpp
        Mapa.h)
