#ifndef GRILLE_H
#define GRILLE_H

#define TAILLE 9

typedef struct {
    int cases[TAILLE][TAILLE];
} Grille;

void initialiserGrille(Grille *grille);
void afficherGrille(const Grille *grille);
Grille *creerGrille(void);
void libererGrille(Grille *grille);
Grille *copierGrille(const Grille *grille);

#endif