#include <iostream>
using namespace std;

#if __has_include("program.hh")
#include "program.hh"
#else
#if __has_include("list.hh")
#include "list.hh"
#endif
#endif

int main() {
    List<int> L;
    // Per a cada cas: llegim la llista (operator>>) i la posició `k`.
    // `operator>>` llegeix el format "N e1 e2 ... eN" i retorna `is`,
    // per tant podem fer servir `cin >> L` com a condició de bucle.
    while (cin >> L) {
        int k;
        cin >> k;
        // Avancem un iterador des de begin() fins a la posició k.
        List<int>::iterator it = L.begin();
        for (int i = 0; i < k; ++i) {
            ++it;
        }
        L.move_to_front(it);
        cout << L << endl;
    }
}
