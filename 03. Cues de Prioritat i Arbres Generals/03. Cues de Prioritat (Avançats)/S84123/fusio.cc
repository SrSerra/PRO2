#include <list>
#include <vector>
#include "heap.hh"
using namespace std;
using namespace pro2;

struct Elem {
    int valor;
    int llista;
};

bool operator>(const Elem& a, const Elem& b) {
    return a.valor > b.valor;
}

list<int> fusiona_llistes(const vector<list<int>>& llistes) {
    int k = llistes.size();
    vector<list<int>::const_iterator> it(k), fi(k);
    Heap<Elem> h;
    for (int i = 0; i < k; ++i) {
        it[i] = llistes[i].begin();
        fi[i] = llistes[i].end();
        if (it[i] != fi[i]) {
            h.push({*it[i], i});
            ++it[i];
        }
    }
    list<int> res;
    while (not h.empty()) {
        Elem e = h.top();
        h.pop();
        res.push_back(e.valor);
        if (it[e.llista] != fi[e.llista]) {
            h.push({*it[e.llista], e.llista});
            ++it[e.llista];
        }
    }
    return res;
}
