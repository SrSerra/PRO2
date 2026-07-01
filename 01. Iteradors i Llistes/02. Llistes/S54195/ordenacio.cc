#include <list>
using namespace std;

void ordenacio_seleccio(list<int>::iterator begin, list<int>::iterator end) {
    while (begin != end) {
        auto min = begin;
        auto it = begin;
        ++it;
        
        while (it != end) {
            if (*it < *min) min = it;
            ++it;
        }

        int aux = *begin;
        *begin = *min;
        *min = aux;

        ++begin;
    }
}