#include <iostream>
#include <map>
#include <set>
using namespace std;

int main() {
    int llindar;
    cin >> llindar;

    string empresa;
    int quantitat;
    map<string, multiset<int>> contribucions;
    
    while (cin >> empresa >> quantitat) {
        multiset<int>& s = contribucions[empresa];
        if (s.size() < 3) {
            s.insert(quantitat);
        } 
        else if (*s.begin() < quantitat) {
            s.erase(s.begin());
            s.insert(quantitat);
        }
    }

    bool eleccions_netes = true;
    for (auto empresa : contribucions) {
        int suma = 0;
        for (auto contribucio : empresa.second) suma += contribucio;
        if (suma > llindar) {
            cout << empresa.first << endl;
            eleccions_netes = false;
        }
    }
    if (eleccions_netes) cout << "eleccions netes!" << endl;
}