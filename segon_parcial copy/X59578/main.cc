#include <iostream>
using namespace std;

#if __has_include("program.hh")
#include "program.hh"
#else
#if __has_include("queue.hh")
#include "queue.hh"
#endif
#endif

int main() {
    Queue<int> q;
    while (Queue<int>::parse(cin, q)) {
        Queue<int> c1, c2;
        q.split(c1, c2);

        c1.print(cout);
        c2.print(cout);
        cout << endl;
    }
}
