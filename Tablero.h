#ifndef TABLERO_H
#define TABLERO_H

#include "Nodo.h"
#include <vector>
#include <utility>
#include <random>
#include <memory>

class Tablero {
private:
    Nodo* inicio; // puntero a (0,0)
    const int filas;
    const int columnas;
    std::vector<Nodo*> allNodes; // para borrar sin double-free
    std::vector<std::pair<int,int>> posicionesMuros;   // muros internos (|) (fil, col)
    std::vector<std::pair<int,int>> posicionesTesoros; // (fil, col)
    std::mt19937 rng;

    void crearTablero();
    bool posicionOcupada(int f, int c) const;

public:
    Tablero();           // crea tablero 9x9 con paredes externas marcadas
    ~Tablero();

    Nodo* obtenerNodo(int fila, int columna) const;
    void inicializarJuego(); // pone OCULTO en casillas internas y resetea tesoros/muros
    void colocarMuros(int cantidad = 16);
    void colocarTesoros(int cantidad = 10);
    void mostrarTablero(int jugadorFila, int jugadorCol) const;
    void revelarCasilla(int fila, int columna);
    void ocultarTablero();
    int contarMuros() const;
    void eliminarMuroAleatorio();
    std::pair<int,int> obtenerPosicionAleatoria(bool evitarDescubiertos);
    void limpiarPosiciones(); // limpia vectores auxiliares (para nueva partida)
    void eliminarTesoroEn(int fila, int columna);


    int getFilas() const { return filas; }
    int getColumnas() const { return columnas; }

    const std::vector<std::pair<int,int>>& getPosicionesTesoros() const {
        return posicionesTesoros;
    }

};

#endif // TABLERO_H
