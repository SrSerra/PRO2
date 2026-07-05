#include <iostream>
using namespace std;

#if __has_include("program.hh")
#include "program.hh"
#else
#if __has_include("Arbre.hh")
#include "Arbre.hh"
#endif
#endif

bool llegir_arbre_int(Arbre<int>& a, string marca) {
    /* Pre: a es buit */
    /* Post: a conté l'arbre llegit de l'entrada */
    Arbre<int> a1;
    Arbre<int> a2;
    string x;
    if (not(cin >> x)) {
        return false;
    }
    if (x != marca) {
        if (not llegir_arbre_int(a1, marca)) {
            return false;
        }
        if (not llegir_arbre_int(a2, marca)) {
            return false;
        }
        a.plantar(atoi(x.c_str()), a1, a2);
    }
    return true;
}

void escriure_arbre_int(Arbre<int>& a) {
    Arbre<int> a1;
    Arbre<int> a2;
    if (a.es_buit()) {
        cout << "#";
    } else {
        cout << a.arrel();
        a.fills(a1, a2);
        cout << " ";
        escriure_arbre_int(a1);
        cout << " ";
        escriure_arbre_int(a2);
    }
}

int main() {
    Arbre<int> a;
    int x;
    while (cin >> x) {
        llegir_arbre_int(a, "#");
        a.add_missing_trees(x);
        escriure_arbre_int(a);
        cout << endl;
        a.a_buit();
    }
}
