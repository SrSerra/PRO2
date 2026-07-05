#include "bintree.hh"
using namespace pro2;

int compta_tresors_accessibles(BinTree<char> t) {
    if (t.empty()) return 0;

    if (t.value() != 'X') {
        int esq = compta_tresors_accessibles(t.left());
        int dre = compta_tresors_accessibles(t.right());

        if (t.value() == '*') return 1 + esq + dre;
        else return esq + dre;
    }
    else return 0;
}

int aux_compta_tresors_inaccessibles(BinTree<char> t){
    if (t.empty()) return 0;

    int esq = aux_compta_tresors_inaccessibles(t.left());
    int dre = aux_compta_tresors_inaccessibles(t.right());

    if (t.value() == '*') return 1 + esq + dre;
    else return esq + dre;
}

int compta_tresors_inaccessibles(BinTree<char> t) {
    if (t.empty()) return 0;
    if (t.value() == 'X') return aux_compta_tresors_inaccessibles(t.left()) + aux_compta_tresors_inaccessibles(t.right());
    else return compta_tresors_inaccessibles(t.left()) + compta_tresors_inaccessibles(t.right());
}
