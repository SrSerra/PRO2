#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main() {
    string linia;
    map<string, int> vots;
    while (getline(cin, linia)) {
        istringstream entrada(linia);
        char accio;
        string partit;
        
        if (linia.empty()) continue;
        entrada >> accio >> partit;
        if (accio == 'a') ++vots[partit];
        else if (accio == 'e') {
            auto it = vots.find(partit);
            if (it != vots.end() && it->second > 0) --(it->second);
        }
        else {
            auto it = vots.find(partit);
            if (it != vots.end()) cout << it -> second;
            else cout << 0;
            cout << endl;
        }
    }
}