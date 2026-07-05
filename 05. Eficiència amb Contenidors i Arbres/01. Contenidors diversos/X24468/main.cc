#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    string word;
    map<string, vector<int>> index;
    int cont = 1;
    while (cin >> word) {
        index[word].push_back(cont);
        ++cont;
    }

    for (auto paraula : index) {
        cout << paraula.first << ':';
        for (auto posicio : paraula.second) cout << ' ' << posicio;
        cout << endl;
    }
}