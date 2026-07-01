#include <list>
using namespace std;

/**
 * @brief Insereix un valor en una llista ordenada.
 *
 * @param L Llista d'enters ordenada ascendentment.
 * @param x Valor a inserir.
 * @pre L està ordenada ascendentment.
 * @post L conté x i segueix ordenada ascendentment.
 */
void inserta_per_ordre(list<int>& L, int x) {
    auto it = L.begin();
    while (it != L.end() && *it <= x) ++it;

    L.insert(it, x);
}