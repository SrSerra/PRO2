#include <iostream>
#include "heap.hh"
using namespace std;
using namespace pro2;

int main() {
    Heap<int> h;
    int x;
    while (cin >> x) {
        h.push(x);
    }
    bool first = true;
    while (not h.empty()) {
        if (not first) cout << ' ';
        cout << h.top();
        h.pop();
        first = false;
    }
    cout << endl;
}
