  T static aux_max_suma_cami(node_arbre* n) {
    if (n == nullptr) return 0;
    
    T esq = aux_max_suma_cami(n->segE);
    T dre = aux_max_suma_cami(n->segD);

    return max(esq, dre) + n->info;
  }
  
  T max_suma_cami() const {
    return aux_max_suma_cami(primer_node);
  }