#ifndef JUEGO_H
#define JUEGO_H

#include "Tablero.h"
#include "Jugador.h"
#include "PilaTesoros.h"
#include "ScoreBoard.h"
#include <memory>

class Juego {
private:
    Tablero* tablero;
    Jugador* jugador;
    PilaTesoros tesoros;
    ScoreBoard scoreBoard;
    int tesorosRestantes;
    bool juegoActivo;

    void menuPrincipal();
    void nuevaPartida();
    void verRanking();
    void buscarJugador();
    void jugar();
    void procesarMovimiento(char direccion);
    void usarTesoro();
    void aplicarEfectoRubi();
    void aplicarEfectoDiamante();
    void aplicarEfectoPerla();
    void aplicarEfectoAmbar();
    void mostrarEstadoJuego() const;
    void limpiarPantalla() const;

public:
    Juego();
    ~Juego();
    void iniciar();
};

#endif // JUEGO_H
