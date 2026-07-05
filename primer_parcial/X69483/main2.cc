#include <iostream>
#include <map>
#include "heap.hh"

using namespace std;
using namespace pro2;

int main() {
  int limite;
  cin >> limite;
  string e;
  int n;
  map<string, vector<int>> Donantes;
  while (cin >> e >> n) {
    vector<int> d(3,0);
    d[0] = n;
    auto r = Donantes.insert(make_pair(e, d));
    if (not r.second) {
      auto& datos = r.first->second;
      int pos_min = 0;
      for (int i = 1; i < 3; i++) {
	if (datos[i] < datos[pos_min]) pos_min = i;
      }
      if (datos[pos_min] < n) datos[pos_min] = n;
    }
  }

  bool netes = true;
  for (auto it = Donantes.begin(); it != Donantes.end(); it++) {
    auto& datos = it->second;
    int sum = 0;
    for (int i = 0; i < 3; i++) sum += datos[i];
    if (sum > limite) {
      cout << it->first << endl;
      if (netes) netes = false;
    }
  }
  if (netes) cout << "eleccions netes!" << endl;
}