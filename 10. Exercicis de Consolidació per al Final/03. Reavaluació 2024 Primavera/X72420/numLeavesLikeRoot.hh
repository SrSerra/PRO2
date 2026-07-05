#include <iostream>

using namespace std;

#include "BinTree.hh"

int static aux_numLeavesLikeRoot(BinTree<int> t, int arrel) {
    if (t.empty()) return 0;
    
    int esq = aux_numLeavesLikeRoot(t.left(), arrel);
    int dre = aux_numLeavesLikeRoot(t.right(), arrel);
    
    if (t.left().empty() && t.right().empty() && t.value() == arrel) return 1 + esq + dre;
    else return esq + dre;
}

// Pre: t és no buit.
// Post: Retorna el nombre de nodes de t que tenen el mateix valor que l'arrel.
int numLeavesLikeRoot(BinTree<int> t) {
    int arrel = t.value();
    return aux_numLeavesLikeRoot(t, arrel);
}