#include <iostream>
#include <algorithm>
#include <map>
#include <vector>
using namespace std;

int main() {
    string word;
    map<string, vector<string>> paraules;
    
    while (cin >> word) {
        string ordenat = word;
        sort(ordenat.begin(), ordenat.end());    

        paraules[ordenat].push_back(word);
    }

    for (auto paraula : paraules) {
        cout << paraula.first << ':';
        sort(paraula.second.begin(), paraula.second.end());
        for (auto anagrama : paraula.second) cout << ' ' << anagrama;
        cout << endl;
    }
}
