#include "bintree.hh"
using namespace pro2;

BinTree<int> bst_inserta(BinTree<int> t, int x) {
    if (t.empty()) return BinTree<int>(x);
    if (x == t.value()) return t;
    if (x < t.value()) {
        return BinTree<int>(t.value(), bst_inserta(t.left(), x), t.right());
    } else {
        return BinTree<int>(t.value(), t.left(), bst_inserta(t.right(), x));
    }
}
