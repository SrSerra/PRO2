#include <iostream>
#include "heap.hh"
using namespace std;
using namespace pro2;

struct Elem {
    int valor;
    int index;
};

bool operator>(const Elem& a, const Elem& b) {
    return a.valor > b.valor;
}

int main() {
    int w;
    cin >> w;
    Heap<Elem> h;
    int x;
    int i = 0;
    while (cin >> x) {
        h.push({x, i});
        while (h.top().index <= i - w) {
            h.pop();
        }
        cout << h.top().valor << endl;
        ++i;
    }
}
