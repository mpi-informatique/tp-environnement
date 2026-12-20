// Find Edges In Shortest Paths (Difficile)
// https://leetcode.com/problems/find-edges-in-shortest-paths/
// Identifier les arêtes appartenant à au moins un plus court chemin de 0 à n - 1.

#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct {
    int sommet;
    long long distance;
} element; // élément du tas binaire min (file de priorité)

// Insère (sommet, distance) dans le tas min par percolation vers le haut
void inserer(element *tas, int *taille, int sommet, long long distance) {
    int i = *taille;
    (*taille)++;
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (tas[parent].distance <= distance) break;
        tas[i] = tas[parent];
        i = parent;
    }
    tas[i].sommet = sommet;
    tas[i].distance = distance;
}

// Extrait le minimum du tas min par percolation vers le bas
element retirer(element *tas, int *taille) {
    element minimum = tas[0];
    (*taille)--;
    element dernier = tas[*taille];
    int i = 0;
    while (2 * i + 1 < *taille) {
        int fils = 2 * i + 1;
        if (fils + 1 < *taille && tas[fils + 1].distance < tas[fils].distance) fils++;
        if (dernier.distance <= tas[fils].distance) break;
        tas[i] = tas[fils];
        i = fils;
    }
    if (*taille > 0) tas[i] = dernier;
    return minimum;
}

bool *findAnswer(int n, int **edges, int edgesSize, int *edgesColSize, int *returnSize) {
    // À compléter
    return NULL;
}
