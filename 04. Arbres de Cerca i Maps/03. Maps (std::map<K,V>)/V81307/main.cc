#include <iostream>
#include <sstream>
#include <map>
using namespace std;

int main() {
    map<string,string> diccionari;
    string linia;

    while (getline(cin, linia) && !linia.empty()) {
        istringstream iss(linia);
        string clau, valor;
        iss >> clau >> valor;
        diccionari[clau] = valor;
    }

    while (getline(cin, linia)) {
        istringstream iss(linia);
        string clau;
        iss >> clau;
        auto it = diccionari.find(clau);
        if (it != diccionari.end()) cout << it->second;
        else cout << "<not found>";
        cout << "\n";
    }
}