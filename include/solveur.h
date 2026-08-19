#ifndef SOLVEUR_H
#define SOLVEUR_H

#include "grille.h"

int trouverCaseVide(const Grille *grille, int *ligne, int *colonne);
int resoudreSudoku(Grille *grille);

#endif