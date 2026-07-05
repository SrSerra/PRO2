#include <iostream>
#include "bintree.hh"
using namespace std;
using namespace pro2;

void mostra_bst(BinTree<int> t) {
    if (t.empty()) return;
    mostra_bst(t.left());
    cout << t.value() << ' ';
    mostra_bst(t.right());
}
