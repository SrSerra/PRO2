#include <iostream>
using namespace std;

#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

bool aux_arbre_de_multiples(const BinTree<int>& t) {
    if (t.empty()) return true;

    BinTree<int> esq = t.left();
    BinTree<int> dre = t.right();

    bool esq_ok = esq.empty() || (esq.value() % t.value() == 0);
    bool dre_ok = dre.empty() || (dre.value() % t.value() == 0);

    if (!esq_ok || !dre_ok) return false;

    return aux_arbre_de_multiples(esq) && aux_arbre_de_multiples(dre);
}
/**
 * @brief Determina si un arbre binari és un "arbre de múltiples"
 *
 * Un arbre de múltiples és un arbre on el valor de cada fill és
 * múltiple del valor del seu pare.
 *
 * @param t L'arbre binari d'enters.
 * @returns `true` si l'arbre és un arbre de múltiples, `false` altrament.
 */
bool arbre_de_multiples(BinTree<int> t) {return aux_arbre_de_multiples(t);}
    