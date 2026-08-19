#ifndef JEU_H
#define JEU_H

#include "grille.h"

void demanderCoup(int *ligne, int *colonne, int *nombre);
void placerNombre(Grille *grille, int ligne, int colonne, int nombre);
void supprimerNombre(Grille *grille, int ligne, int colonne);

int verifierLigne(const Grille *grille, int ligne, int nombre);
int verifierColonne(const Grille *grille, int colonne, int nombre);
int verifierBloc(const Grille *grille, int ligne, int colonne, int nombre);
int verifierCoup(const Grille *grille, int ligne, int colonne, int nombre);

int compterCoup(void);
int compterErreur(void);
int calculerTemps(void);

void afficherStatistique(void);

#endif