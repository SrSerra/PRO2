#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string s;
    while (cin >> s) {
        stack<int> pila;
        int total = 0;
        int consec = 0;

        for (char c : s) {
            if (c == '(') {
                pila.push(consec);
                consec = 0;
            } else {
                int consec_ext = pila.top();
                pila.pop();
                int nous = consec_ext + 1;
                total += nous;
                consec = nous;
            }
        }
        cout << total << endl;
    }
}