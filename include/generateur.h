#ifndef GENERATEUR_H
#define GENERATEUR_H

#include "grille.h"

void generateurGrilleComplete(Grille *grille);
void supprimerCase(Grille *grille);
int verifierSolutionUnique(const Grille *grille);
Grille *genererSudoku(void);

#endif