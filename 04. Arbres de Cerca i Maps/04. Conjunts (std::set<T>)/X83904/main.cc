#include <iostream>
#include <set>
#include <sstream>
#include <vector>
using namespace std;

int main() {
    set<string> llista;
    string entrada;
    while (cin >> entrada && entrada != ".") llista.insert(entrada);

    int n;
    cin >> n;

    set<string> totes = llista;
    set<string> cap = llista;

    for (int i = 0; i < n; ++i) {
        set<string> avui;
        while (cin >> entrada && entrada != ".") {
            cap.erase(entrada);
            avui.insert(entrada);
        }
        for (auto it = totes.begin(); it != totes.end();) (avui.find(*it) == avui.end()) ? it = totes.erase(it) : ++it;
    }

    cout << "Totes les activitats:";
    for (auto jugador : totes) cout << ' ' << jugador;
    cout << endl;
    cout << "Cap activitat:";
    for (auto jugador : cap) cout << ' ' << jugador;
    cout << endl;
}