#include <stdlib.h>
#include <time.h>
#include "bot.h"

/* Déplacement simple du bot : choisit une case adjacente libre au hasard */
void jouerTourBot(int grille[9][9], int taille, int *x, int *y)
{
    int dx[4] = {1, -1, 0, 0}; /* déplacement horizontal/vertical */
    int dy[4] = {0, 0, 1, -1};
    int i, nx, ny;

    srand(time(NULL));

    /* Choisir un déplacement valide */
    do {
        i = rand() % 4; /* random direction */
        nx = *x + dx[i];
        ny = *y + dy[i];
    } while (nx < 0 || ny < 0 || nx >= taille || ny >= taille || grille[nx][ny] != -1);

    grille[*x][*y] = -2; /* condamne l'ancienne case */
    *x = nx;             /* mettre à jour position */
    *y = ny;
    grille[nx][ny] = 1;  /* placer le pion du bot */
}

