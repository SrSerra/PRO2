#include <iostream>
#include <map>
#include <vector>
#include <sstream>
using namespace std;

int main() {
    string linia;
    map<string, int> usuaris;
    vector<string> ordre;
    while (getline(cin, linia)) {
        istringstream entrada(linia);
        string nom;
        int valor;
        if (!(entrada >> nom >> valor)) continue;

        if (usuaris.find(nom) == usuaris.end()) ordre.push_back(nom);
        usuaris[nom] = valor;
    }

    map<int, vector<string>> grups;
    for (const string& nom : ordre) {
        grups[usuaris[nom]].push_back(nom);
    }

    for (const auto& [nom, valor] : usuaris) {
        cout << nom;
        auto it = grups.find(-valor);
        if (it != grups.end()) {
            for (const string& altre : it->second) {
                if (altre != nom) cout << ' ' << altre;
            }
        }
        cout << endl;
    }
}