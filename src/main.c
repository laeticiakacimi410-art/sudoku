#include "grille.h"
#include "jeu.h"
#include "generateur.h"
#include "solveur.h"
#include "sauvgarde.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    Grille grille;

    initialiserGrille(&grille);
    afficherGrille(&grille);

    printf("\n");

    Grille *deuxiemeGrille = creerGrille();
    afficherGrille(deuxiemeGrille);

    printf("\n");

    Grille *troisiemeGrille = copierGrille(deuxiemeGrille);
    afficherGrille(troisiemeGrille);

    Grille *quatriemeGrille = creerGrille();
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            quatriemeGrille->cases[i][j] = 1;
        }
    }

    afficherGrille(quatriemeGrille);

    printf("\n");

    Grille *cinquiemeGrille = copierGrille(quatriemeGrille);
    afficherGrille(cinquiemeGrille);
    return 0;
}