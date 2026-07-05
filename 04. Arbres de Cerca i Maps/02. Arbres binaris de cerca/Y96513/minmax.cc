#include "bintree.hh"
using namespace pro2;

int bst_minim(BinTree<int> t) {
    while (not t.left().empty()) {
        t = t.left();
    }
    return t.value();
}

int bst_maxim(BinTree<int> t) {
    while (not t.right().empty()) {
        t = t.right();
    }
    return t.value();
}
