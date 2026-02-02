#ifndef JEUX_H
#define JEUX_H

/* Initialise la grille et positions des joueurs */
void initialiserJeu(int taille, int mode);

/* Lance la boucle principale du jeu */
void jouerPartie(void);

/* Affiche l'écran de fin avec le gagnant */
void afficherFinJeu(int gagnant);

#endif
