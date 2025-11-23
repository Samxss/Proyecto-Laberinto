#ifndef SCOREBOARD_H
#define SCOREBOARD_H

#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

class ScoreBoard {
private:
    unordered_map<string, int> scores; // mejor puntaje (menor)

public:
    void agregarPuntaje(const string& nombre, int puntaje) {
        auto it = scores.find(nombre);
        if (it == scores.end() || puntaje < it->second) {
            scores[nombre] = puntaje;
        }
    }

    // devuelve -1 si no existe
    int buscarJugador(const string& nombre) const {
        auto it = scores.find(nombre);
        if (it != scores.end()) return it->second;
        return -1;
    }

    void mostrarRanking() const {
        if (scores.empty()) {
            cout << "\nNo hay puntajes registrados aun.\n\n";
            return;
        }

        vector<pair<string,int>> ranking;
        ranking.reserve(scores.size());
        for (auto &p : scores) ranking.push_back(p);

        sort(ranking.begin(), ranking.end(),
            [](const pair<string,int>& a, const pair<string,int>& b) {
                if (a.second != b.second) return a.second < b.second;
                return a.first < b.first;
            });

        cout << "\n        RANKING DE JUGADORES        \n";
        cout << "Pos | Jugador              | Puntaje\n";
        cout << "----+----------------------+--------\n";

        int pos = 1;
        for (auto &p : ranking) {
            cout << " " << pos++ << "  | ";
            cout << p.first;
            for (int i = (int)p.first.length(); i < 20; ++i) cout << ' ';
            cout << " | " << p.second << "\n";
        }
        cout << "================================\n\n";
    }
};

#endif // SCOREBOARD_H
