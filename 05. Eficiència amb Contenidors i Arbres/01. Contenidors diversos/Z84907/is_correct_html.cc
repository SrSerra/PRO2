#include <iostream>
#include <sstream>
#include <string>
#include <stack>
#include "html_elem.hh"
using namespace std;

/**
 * @brief Determina si una seqüència de paraules és una pàgina HTML correcta
 * 
 * @param in Un `stream` d'entrada d'on llegir les paraules
 * @returns `true` si la seqüència llegida de `in` és una pàgina HTML, `false` altrament.
 */
bool is_correct_html(istream& in) {
    string word;
    stack<string> actual;
    bool primer = true;
    bool arrel_tancada = false;
    while (in >> word) {
        if (arrel_tancada) return false;
        if (primer) {
            primer = false;
            if (word != "<html>") return false;
        }
        else if (word == "<html>") return false;
        if (word[0] == '<' && word[1] != '/' && word[word.length() - 1] == '>') {
            if (actual.empty() && word != "<html>") return false;
            string word_tancat = "</" + word.substr(1);
            actual.push(word_tancat);
        }
        else if (word[0] != '<' && word[word.length() - 1] != '>') {
            if (actual.empty()) return false;
        }
        else if (!actual.empty()){
            if (actual.top() != word) return false;
            else {
                actual.pop();
                if (actual.empty()) arrel_tancada = true;
            }
        }
        else return false;
    }
    return actual.empty();
}