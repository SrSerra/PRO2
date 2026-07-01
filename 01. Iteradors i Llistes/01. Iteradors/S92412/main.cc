
#include <iostream>
#include <vector>
using namespace std;

#include "player.hh"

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

vector<Player> llegeix_jugadors() {
    vector<Player> v;
    Player p;
    while (cin >> p.name >> p.score) {
        v.push_back(p);
    }
    return v;
}

void escriu_jugadors(const vector<string>& w) {
    for (int i = 0; i < w.size(); i++) {
        cout << (i == 0 ? "" : " ") << w[i];
    }
    cout << endl;
}

int main() {
    vector<Player> v = llegeix_jugadors();

    // Cridem la funció d'interès
    vector<string> w = winners(v.begin(), v.end());

    escriu_jugadors(w);

    return 0;
}