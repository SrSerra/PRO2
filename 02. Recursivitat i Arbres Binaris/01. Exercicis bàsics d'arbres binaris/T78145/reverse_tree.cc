#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

#include <iostream>
using namespace std;

/**
 * @brief Retorna un arbre binari que és el mirall de l'arbre `t`.
 * 
 * Un arbre binari és el mirall d'un altre si les seves branques esquerra i dreta
 * estan intercanviades recursivament en tots els nodes.
 * 
 * @param t L'arbre binari original.
 * 
 * @returns Un arbre binari que és el mirall de l'arbre `t`.
 */
BinTree<int> reverse_tree(BinTree<int> t) {
    if (t.empty()) return t;
    if (t.left().empty() && t.right().empty()) return t;
    
    BinTree<int> esq = reverse_tree(t.left());
    BinTree<int> dre = reverse_tree(t.right());

    return BinTree<int>(t.value(), dre, esq);
}