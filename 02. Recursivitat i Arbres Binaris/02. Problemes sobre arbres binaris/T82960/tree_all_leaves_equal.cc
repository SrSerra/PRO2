#include <iostream>
using namespace std;

#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

/**
 * @brief Retorna el valor de la fulla més a l'esquerra de `t`.
 * @pre `t` no és buit.
 */
int leftmost_leaf(BinTree<int> t) {
    if (t.left().empty()) return t.value();  // és una fulla
    return leftmost_leaf(t.left());
}

/**
 * @brief Diu si totes les fulles de `t` valen `v`.
 * @pre `t` no és buit.
 */
bool all_leaves_are(BinTree<int> t, int v) {
    if (t.left().empty()) return t.value() == v;
    return all_leaves_are(t.left(), v) && all_leaves_are(t.right(), v);
}

/**
 * @brief Determina si totes les fulles d'un arbre tenen 
 *        el mateix valor.
 * 
 * @param  t  Un arbre binari d'enters
 * @returns  `true` si totes les fulles són iguals, 
 *           `false` altrament.
 *
 * @pre  En tots els subarbres de `t` es compleix: o bé són 
 *       fulles, o bé les dues branques són no buides.
 */
bool tree_all_leaves_equal(BinTree<int> t) {
    if (t.empty()) return true;
    return all_leaves_are(t, leftmost_leaf(t));
}