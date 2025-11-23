#ifndef TESORO_H
#define TESORO_H

#include "Nodo.h"
#include <string>

class TesoroItem {
public:
    TipoTesoro tipo;

    TesoroItem(TipoTesoro t = NINGUNO) : tipo(t) {}

    std::string obtenerNombre() const {
        switch (tipo) {
            case RUBI: return "Rubi";
            case DIAMANTE: return "Diamante";
            case PERLA: return "Perla";
            case AMBAR: return "Ambar";
            default: return "Desconocido";
        }
    }
};

#endif // TESORO_H
