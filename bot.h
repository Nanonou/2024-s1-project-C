#ifndef BOT_H
#define BOT_H

/* Fonction qui permet à l'IA de jouer un tour.
   Paramètres :
   - grille : la grille de jeu
   - taille : taille de la grille
   - x, y : positions actuelles du bot (modifiées par la fonction)
*/
void jouerTourBot(int grille[9][9], int taille, int *x, int *y);

#endif
