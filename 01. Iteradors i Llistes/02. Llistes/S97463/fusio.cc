#include <list>
#include <string>
#include "fruit.hh"
using namespace std;

list<Fruit> fusio_ordenada(const list<Fruit>& a, const list<Fruit>& b) {
    list<Fruit> sortida;
    auto its = sortida.begin();

    auto ita = a.begin();
    auto itb = b.begin();

    while (ita != a.end() && itb != b.end()) {
        if (ita -> price() > itb -> price()) {
            its = sortida.insert(its, *ita);
            ++ita;
        }
        else if (ita -> price() < itb -> price()) {
            its = sortida.insert(its, *itb);
            ++itb;
        }
        else {
            if (ita -> name() < itb -> name()) {
                its = sortida.insert(its, *ita);
                ++ita;
            }
            else {
                its = sortida.insert(its, *itb);
                ++itb;
            }
        }
        ++its;
    }

    while (ita != a.end() && itb == b.end()) {
        its = sortida.insert(its, *ita);
        ++its;
        ++ita;
    }

    while (itb != b.end() && ita == a.end()) {
        its = sortida.insert(its, *itb);
        ++its;
        ++itb;
    }
    return sortida;
}