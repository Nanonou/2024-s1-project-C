#ifndef ECRAN_H
#define ECRAN_H

/* Affiche le menu pour choisir la taille et le mode de jeu */
void afficherMenu(int *tailleGrille, int *modeJeu);

/* Affiche la grille de jeu avec les pions et cases condamnées */
void afficherJeu(int tailleGrille, int grille[9][9]);

#endif

