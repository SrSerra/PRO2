#include <iostream>
#include "heap.hh"
using namespace std;
using namespace pro2;

int main() {
    int k;
    cin >> k;
    Heap<int> h;
    int x;
    while (cin >> x) {
        h.push(x);
    }
    bool first = true;
    for (int i = 0; i < k and not h.empty(); ++i) {
        if (not first) cout << ' ';
        cout << h.top();
        h.pop();
        first = false;
    }
    cout << endl;
}
