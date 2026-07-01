#include <string>
#include <vector>
using namespace std;

string join(vector<string>::iterator begin, vector<string>::iterator end, string sep) {
    auto next = begin;
    ++next;

    string sortida = *begin;
    
    while (next != end) {
        sortida += sep + *next;
        ++next;
    }

    return sortida;
}