#include "bintree.hh"
using namespace pro2;

bool bst_cerca(BinTree<int> t, int x) {
    while (not t.empty()) {
        if (x == t.value()) return true;
        if (x < t.value()) {
            t = t.left();
        } else {
            t = t.right();
        }
    }
    return false;
}
