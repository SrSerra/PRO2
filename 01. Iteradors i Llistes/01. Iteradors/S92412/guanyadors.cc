#include <string>
#include <vector>
using namespace std;

#include "player.hh"

/*
   Implementa la funció `winners` i envia només aquest fitxer al Jutge.
*/
vector<string> winners(vector<Player>::iterator ini, vector<Player>::iterator fin) {
    vector<string> sortida(0);
    
    if (ini == fin) return sortida;

    int punt_max = ini -> score;
    sortida.push_back(ini -> name);
    auto it = ini;
    ++it;

    while (it != fin) {
        if (it -> score > punt_max) {
            punt_max = it -> score;
            sortida.clear();
            sortida.push_back(it -> name);
        }
        else if (it -> score == punt_max) sortida.push_back(it -> name);
        ++it;
    }

    return sortida;
}