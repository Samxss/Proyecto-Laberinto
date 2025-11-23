#ifndef PILA_TESOROS_H
#define PILA_TESOROS_H

#include "Tesoro.h"
#include <vector>
#include <iostream>

using namespace std;

class PilaTesoros {
private:
    vector<TesoroItem> cont;

public:
    void agregar(const TesoroItem& t) {
        cont.push_back(t);
    }

    // devuelve el último y lo elimina; si vacío devuelve NINGUNO
    TesoroItem obtenerUltimo() {
        if (cont.empty()) return TesoroItem(NINGUNO);
        TesoroItem t = cont.back();
        cont.pop_back();
        return t;
    }

    bool estaVacia() const {
        return cont.empty();
    }

    void mostrar() const {
        if (cont.empty()) {
            cout << "No hay tesoros recolectados.\n";
            return;
        }
        cout << "\n    TESOROS RECOLECTADOS    \n";
        for (int i = (int)cont.size() - 1, idx = 1; i >= 0; --i, ++idx) {
            cout << idx << ". " << cont[i].obtenerNombre() << "\n";
        }
    }

    size_t tamanio() const {
        return cont.size();
    }

    void clear() {
        cont.clear();
    }
};

#endif // PILA_TESOROS_H
