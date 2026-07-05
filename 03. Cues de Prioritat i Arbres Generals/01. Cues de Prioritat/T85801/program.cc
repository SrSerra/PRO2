#include <iostream>
#include <string>
#include "heap.hh"
using namespace std;
using namespace pro2;

struct Paquet {
    int prioritat;
    string origen, desti;
};

bool operator>(const Paquet& p1, const Paquet& p2) {
    return p1.prioritat > p2.prioritat;
}

void escriu(const Paquet& p) {
    cout << p.prioritat << ' ' << p.origen << ' ' << p.desti << endl;
}

int main() {
    int n;
    cin >> n;
    Heap<Paquet> h;
    Paquet p;
    while (cin >> p.prioritat >> p.origen >> p.desti) {
        if (h.size() == n) {
            escriu(h.top());
            h.pop();
        }
        h.push(p);
    }
    while (not h.empty()) {
        escriu(h.top());
        h.pop();
    }
}
