
#include <list>
#include <string>
using namespace std;

list<string>::const_iterator paraula_mes_llarga(const list<string>& text) {
    auto it = text.begin();
    if (it == text.end()) return text.end();

    auto largest = it;
    ++it;

    while (it != text.end()) {
        if (it -> length() > largest -> length()) largest = it;
        ++it;
    }

    return largest;
}