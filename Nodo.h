#ifndef NODO_H
#define NODO_H

#include <string>

enum TipoCasilla {
    VACIO,
    MURO,
    TESORO,
    OCULTO
};

enum TipoTesoro {
    RUBI,
    DIAMANTE,
    PERLA,
    AMBAR,
    NINGUNO
};

class Nodo {
public:
    TipoCasilla tipo;
    TipoTesoro tesoro;
    bool descubierto; // si la casilla fue descubierta (visible)
    bool esPared;     // paredes externas ("#")
    Nodo* arriba;
    Nodo* abajo;
    Nodo* izquierda;
    Nodo* derecha;

    Nodo()
        : tipo(OCULTO),
          tesoro(NINGUNO),
          descubierto(false),
          esPared(false),
          arriba(nullptr),
          abajo(nullptr),
          izquierda(nullptr),
          derecha(nullptr) {}
};

#endif // NODO_H
