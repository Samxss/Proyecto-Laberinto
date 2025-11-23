#ifndef JUGADOR_H
#define JUGADOR_H

#include <string>

using namespace std;

class Jugador {
public:
    string nombre;
    int fila;
    int columna;
    int puntaje;

    int getFila() const { return fila; }
    int getColumna() const { return columna; }

    Jugador(const string& n = "")
        : nombre(n), fila(0), columna(0), puntaje(0) {}
};



#endif // JUGADOR_H
