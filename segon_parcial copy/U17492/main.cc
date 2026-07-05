#include <cassert>
#include <iostream>
#include <sstream>
using namespace std;

#if __has_include("program.hh")
#include "program.hh"
#else
#if __has_include("ArbreG.hh")
#include "ArbreG.hh"
#endif
#endif

#include "ArbreG-io.hh"

int main() {
    // Llegim arbres generals d'enters seguits, separats per línia buida,
    // fins a arribar al final de l'entrada.
    while (cin.peek() != EOF) {
        ArbreGen<int> arbol = leer_arbol_int();
        cout << arbol.compta_nodes_interns() << endl;
    }
}
