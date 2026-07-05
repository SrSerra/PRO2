#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main() {
    string linia;
    map<string, int> inventari;
    while (getline(cin, linia)) {
        istringstream entrada(linia);
        string fruita;
        int quantitat;
        entrada >> fruita >> quantitat;

        inventari[fruita] += quantitat;
    }
    for (auto element : inventari) cout << element.first << ' ' << element.second << endl;
}