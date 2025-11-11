# 🌱 Simulador de Criaturas — *Las Cicatrices del Valle Iridiano*

## 📘 Descripción del proyecto

Este proyecto es una **simulación de vida artificial** desarrollada en **C++**, inspirada en el universo narrativo *“Las Cicatrices del Valle Iridiano”*.  
El sistema representa un ecosistema dinámico en el que diferentes **criaturas** habitan un **mapa de nodos** interconectados, donde se desplazan, interactúan, consumen energía y evolucionan con el paso de los ciclos.

### 🎯 Propósito
El propósito del sistema es **demostrar los principios de la Programación Orientada a Objetos (POO)** aplicados a un entorno narrativo.  
Cada clase y objeto representa una entidad viva o estructural dentro del mundo del **Valle Iridiano**, mostrando el uso práctico de:
- **Herencia y polimorfismo**
- **Composición y encapsulamiento**
- **Uso de punteros y estructuras dinámicas**
- **Gestión de estados e interacción entre objetos**

### 💡 Problema que resuelve
El simulador explora cómo las entidades con comportamientos distintos pueden coexistir y evolucionar dentro de un entorno común.  
Además, permite visualizar cómo los cambios en el diseño orientado a objetos pueden alterar la dinámica de un ecosistema virtual.

### 👥 Usuarios objetivo
- Estudiantes de **POO** que deseen comprender el polimorfismo mediante simulaciones.
- **Docentes** que busquen ejemplos prácticos de diseño modular y herencia múltiple.
- Personas interesadas en la **simulación de ecosistemas o juegos de vida artificial**.

---

## 🌌 Sinopsis general — *“Las Cicatrices del Valle Iridiano”*

> “Las Cicatrices del Valle Iridiano” no es solo el título, sino el corazón de este proyecto: un universo vivo, impredecible y narrativamente integrado al código.

### 🪶 Contexto narrativo

En el **Valle Iridiano**, una vasta región biológica conocida por su equilibrio entre los Altos Cálidos, las Lomas Mansas, los Llanos Opacos y las Zonas Profundas, todo seguía un mismo pulso vital.  
Ese pulso dictaba los ciclos de las criaturas: su movimiento, alimentación, reproducción y muerte.

Pero la llegada de los **Anómalos** rompió la armonía. Algunos nodos del valle se enfermaron, otros quedaron vacíos.  
El **Observador**, un ente silencioso, fue despertado con una misión: **comprender y restaurar** el equilibrio de Sangara, el sistema biológico del valle.

El Observador observó cuatro especies dominantes:
- 🌿 **Lentos de Raíz (LentoRaiz)** — inmóviles, fértiles y estables.
- ⚡ **Centellas (Centella)** — veloces, efímeras y luminosas.
- 🔮 **Metamorfitas (Metamorfitas)** — adaptables, mutantes según el entorno.
- 🌈 **Albo** — criatura híbrida, fusión improbable de Centella y Metamorfitas.

Cada ciclo (pulso) el Observador registraba cambios: criaturas que nacían, morían, se desplazaban o transformaban.  
El entorno mutaba junto con ellas, volviéndose fértil, letal o corrupto dependiendo de su historia.

Así, el simulador permite **recrear los ciclos del Valle Iridiano**, mostrando cómo el diseño orientado a objetos puede convertirse en un lenguaje narrativo y biológico a la vez.

---

## 🧑‍💻 Manual del usuario

### 🧩 Funcionalidades principales

1. **Visualización del mapa**
    - El mapa se muestra como una cuadrícula de nodos.
    - Cada nodo (`Nodo`) puede contener una o varias criaturas (`Criatura`).
    - Si el nodo está vacío, se muestra `-`.
    - Si contiene criaturas, se muestra la inicial de la primera criatura.

2. **Ciclo de simulación**
    - Cada criatura realiza acciones según su tipo:
        - **Moverse**
        - **Actuar** (consumir energía)
        - **Reproducirse**
    - Cuando su energía se agota, la criatura **muere**.

3. **Tipos de criaturas**
    - **LentoRaiz** 🌿: Criatura inmóvil; absorbe nutrientes del suelo.
    - **Centella** ⚡: Se mueve aleatoriamente, emite destellos breves.
    - **Metamorfitas** 🔮: Se adapta al entorno y puede dividirse.
    - **Albo** 🌈: Herencia múltiple de Centella y Metamorfitas; combina velocidad y adaptación.

4. **Ejecución paso a paso**
    - El usuario define el número de ciclos a simular.
    - En cada ciclo, las criaturas ejecutan sus comportamientos y el mapa se actualiza visualmente en consola.

---

### 🕹️ Casos de uso

#### 🔸 Caso 1: Simulación básica
1. Ejecuta el programa.
2. Ingresa la cantidad de ciclos (por ejemplo, `5`).
3. Observa la evolución de las criaturas turno a turno.
4. Analiza cómo cambian las posiciones y estados en el mapa.

#### 🔸 Caso 2: Exploración académica
1. Abre los archivos `.h` y `.cpp`.
2. Examina cómo las subclases redefinen los métodos `actuar()`, `moverse()` y `reproducirse()`.
3. Añade nuevas especies o comportamientos modificando las clases derivadas.
4. Observa cómo las decisiones de diseño afectan la dinámica del ecosistema.

---

## 🛠️ Instrucciones de compilación y ejecución

### 📦 Requisitos previos
- Compilador compatible con **C++17 o superior**
- Sistema operativo: **Windows**, **Linux** o **macOS**
- No requiere librerías externas

### 🔧 Instalación y compilación

#### Opción 1: Terminal
```bash
git clone https://github.com/usuario/simulador-criaturas.git
cd simulador-criaturas
g++ main.cpp Mapa.cpp Nodo.cpp Criatura.cpp LentoRaiz.cpp Centella.cpp Metamorfitas.cpp Albo.cpp -o simulador
./simulador
```

#### Opción 2: CLion / Code::Blocks
1. Crea un nuevo proyecto C++.
2. Copia todos los archivos `.h` y `.cpp` en la carpeta `src/`.
3. Configura `main.cpp` como archivo principal.
4. Compila y ejecuta desde el entorno.

---

## 🗂️ Estructura del código fuente

```
📁 proyecto_criaturas/
├── main.cpp                  # Controla el flujo principal de la simulación
├── Mapa.h / Mapa.cpp         # Representa el mapa (matriz de nodos)
├── Nodo.h / Nodo.cpp         # Nodo individual; contiene criaturas
├── Criatura.h / Criatura.cpp # Clase abstracta base (interfaz de criaturas)
├── LentoRaiz.h / LentoRaiz.cpp     # Criatura estática y fértil
├── Centella.h / Centella.cpp       # Criatura rápida y efímera
├── Metamorfitas.h / Metamorfitas.cpp # Criatura adaptable y mutable
├── Albo.h / Albo.cpp               # Criatura híbrida (herencia múltiple)
├── UML.md                   # Diagrama del codigo
├── Autoevaluacion.md        # Rubrica de autoevaluacion individual
└── README.md                # Documentación del proyecto
```

### 🧱 Clases principales y responsabilidades

| Clase | Descripción |
|--------|--------------|
| **Criatura** | Clase abstracta base. Define interfaz y atributos (`nombre`, `energía`, `viva`, posición). |
| **LentoRaiz** | Hereda de `Criatura`. No se mueve; absorbe energía del suelo. |
| **Centella** | Hereda de `Criatura`. Se desplaza rápidamente; emite destellos. |
| **Metamorfitas** | Hereda de `Criatura`. Se adapta según las condiciones del nodo. |
| **Albo** | Hereda de `Centella` y `Metamorfitas`. Combina ambos comportamientos. |
| **Nodo** | Contenedor de criaturas; gestiona las interacciones locales. |
| **Mapa** | Representa la matriz del valle; controla ciclos, nodos y criaturas. |
| **main.cpp** | Punto de entrada; inicializa el mapa, agrega criaturas y ejecuta los ciclos. |

---

## 🧠 Conceptos de diseño implementados

- **Herencia múltiple controlada**: usada en la clase `Albo`.
- **Polimorfismo dinámico**: con métodos virtuales (`actuar()`, `moverse()`, `reproducirse()`).
- **Abstracción**: `Criatura` actúa como interfaz base.
- **Encapsulamiento y composición**: `Nodo` y `Mapa` manejan internamente sus datos.
- **Modularidad**: cada tipo de criatura se define y gestiona de manera independiente.

---

## 👤 Autoría

**Nombre del estudiante:**
> 🧑‍🎓 *Leidy Jimena Caso Piamba*

**Proyecto:** *Las Cicatrices del Valle Iridiano — Simulador de Criaturas*  
**Materia:** Programación Orientada a Objetos

**Docente:** Yoan Pinzon Ardila

**Lenguaje:** C++  
**Año:** 2025

---

💬 *"El código no solo crea criaturas: les da un pulso, un propósito y un mundo en el que existir. Así, cada clase se convierte en una forma de vida, y cada ciclo, en un latido del Valle Iridiano."*
