#include <iostream>
#include <string>
#include <map>
#include <algorithm>
#include <vector>
using namespace std;

// Llegeix un jugador de l'entrada.
// Retorna cert si s'ha llegit correctament, fals si s'ha arribat a "---".
bool llegeix_jugador(string& codi, string& nom) {
    cin >> codi;
    if (codi == "---") {
        return false;
    }
    // std::ws és un manipulador que descarta els espais en blanc del flux
    getline(cin >> ws, nom);
    return true;
}

int main() {
    map<string, string> noms;
    map<string, int> classificacio;

    string jugador;
    string codi;

    while (llegeix_jugador(codi, jugador)) classificacio[codi] = 0, noms[codi] = jugador;
    
    int punts;

    while (cin >> codi >> punts) {
        classificacio[codi] += punts;
    }

    vector<pair<int, string>> ranking;
    for (auto tenista : classificacio) {
        pair<int, string> resultat;
        auto it = noms.find(tenista.first);
        resultat = {tenista.second, (*it).second};
        ranking.push_back(resultat);
    }
    sort(ranking.begin(), ranking.end(), [](pair<int, string> a, pair<int, string> b) {
        if (a.first != b.first) return a.first > b.first;
        else return a.second < b.second;
    });
    int pos = 1;
    for (auto resultat : ranking) cout << pos << ". " << resultat.second << " - " << resultat.first << endl, ++pos;
}
