int static aux_freq(node_arbre* m, const T& x) {
    if (m == nullptr) return 0;

    int esq = aux_freq(m->segE, x);
    int dre = aux_freq(m->segD, x);

    if (m->info == x) return 1 + esq + dre;
    else return esq + dre;
}

int freq(const T& x) const {
    return aux_freq(primer_node, x);
}