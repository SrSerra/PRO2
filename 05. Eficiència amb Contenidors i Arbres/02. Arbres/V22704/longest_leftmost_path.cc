#include <iostream>
using namespace std;

#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
#include "vector-io.hh"
using namespace pro2;

/**
 * @brief Retorna els valors del camí més llarg d'un arbre binari.
 *
 * Un camí va des de l'arrel de l'arbre fins a una fulla (un node sense fills).
 * Si hi ha més d'un camí màxim, cal retornar el que va per les branques de més
 * a l'esquerra possible.
 *
 * @param t L'arbre binari.
 * @returns Els valors dels nodes del camí més llarg de `t`.
 */

vector<int> longest_leftmost_path(BinTree<int> t) {
    vector<int> mes_llarg(0);
    if (t.empty()) return mes_llarg;
    if (t.left().empty() && t.right().empty()) return {t.value()};
    else if (t.left().empty()) {
        vector<int> dre = longest_leftmost_path(t.right());
        dre.insert(dre.begin(), t.value());
        return dre;
    }
    else if (t.right().empty()) {
        vector<int> esq = longest_leftmost_path(t.left());
        esq.insert(esq.begin(), t.value());
        return esq;
    }
    else {
        vector<int> esq = longest_leftmost_path(t.left());
        vector<int> dre = longest_leftmost_path(t.right());
        vector<int> triat = (esq.size() >= dre.size()) ? esq : dre;
        triat.insert(triat.begin(), t.value());
        return triat;
    }   
}