#include "grille.h"
#include <stdio.h>
#include <stdlib.h>

void initialiserGrille(Grille *grille)
{
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            grille->cases[i][j] = 0;
        }
    }
}

void afficherGrille(const Grille *grille)
{
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            printf("%d ", grille->cases[i][j]);
        }
        printf("\n");
    }
}

Grille *creerGrille(void)
{
    Grille *grille = malloc(sizeof(*grille));

    if (grille == NULL) {
        fprintf(stderr, "Erreur d'allocation mémoire pour la grille.\n");
        exit(EXIT_FAILURE);
    }

    initialiserGrille(grille);

    return grille;
}
void libererGrille(Grille *grille)
{
    if (grille != NULL) {
        free(grille);
    }
    else return;
}
Grille *copierGrille(const Grille *grille)
{
    Grille *copie = malloc(sizeof(*copie));
    if (copie == NULL) {
        fprintf(stderr, "Erreur d'allocation memoire pour la copie de la grille.\n");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            copie->cases[i][j] = grille->cases[i][j];
        }
    }
    return copie;
}