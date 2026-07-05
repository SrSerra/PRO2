static node_arbre* aux_sub_arrel(node_arbre* m, const T& x, int dist_actual, int& millor_dist) {
    if (m == nullptr) return nullptr;
    if (millor_dist != -1 and dist_actual >= millor_dist) return nullptr;

    if (m->info == x) {
        millor_dist = dist_actual;
        return m;
    }

    node_arbre* esq = aux_sub_arrel(m->segE, x, dist_actual + 1, millor_dist);
    node_arbre* dre = aux_sub_arrel(m->segD, x, dist_actual + 1, millor_dist);

    if (dre != nullptr) return dre;
    return esq;
}
  
  /* Pre: p.i. = A, asub es buit */
  /* Post: si A conte x, asub es el subarbre d'A resultat de la cerca;
   si A no conte x, asub es buit */

void sub_arrel(Arbre& asub, const T& x) {
    int millor_dist = -1;
    node_arbre* guanyador = aux_sub_arrel(primer_node, x, 0, millor_dist);
    
    asub.primer_node = copia_node_arbre(guanyador);
}