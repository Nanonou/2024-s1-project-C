#include <graph.h>
#include "jeux.h"
#include "ecran.h"
#include "bot.h"

/* Grille et positions des joueurs */
int grille[9][9];
int tailleGrille, modeJeu;
int joueurActuel;
int posX[2], posY[2];

/* Initialisation de la grille et positions */
void initialiserJeu(int taille, int mode)
{
    int i, j;
    tailleGrille = taille;
    modeJeu = mode;
    joueurActuel = 0;

    posX[0] = posY[0] = -1;
    posX[1] = posY[1] = -1;

    for (i = 0; i < taille; i++)
        for (j = 0; j < taille; j++)
            grille[i][j] = -1; /* case vide */
}

/* Vérifie si un joueur est bloqué (aucune case libre adjacente) */
int joueurBloque(int j)
{
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    int i, nx, ny;

    for (i = 0; i < 4; i++) {
        nx = posX[j] + dx[i];
        ny = posY[j] + dy[i];
        if (nx >= 0 && ny >= 0 && nx < tailleGrille && ny < tailleGrille &&
            grille[nx][ny] == -1)
            return 0; /* mouvement possible */
    }
    return 1; /* bloqué */
}

/* Boucle principale du jeu */
void jouerPartie(void)
{
    int x, y, i;

    /* Placement initial des joueurs */
    for (i = 0; i < 2; i++) {
        int placed = 0;
        while (!placed) {
            afficherJeu(tailleGrille, grille);
            SourisCliquee();
            x = _X / 50;
            y = _Y / 50;

            if (x >= 0 && y >= 0 && x < tailleGrille && y < tailleGrille &&
                grille[x][y] == -1) {
                posX[i] = x;
                posY[i] = y;
                grille[x][y] = i;
                placed = 1;
            }
        }
    }

    /* Boucle de jeu principale */
    while (1) {
        afficherJeu(tailleGrille, grille);

        /* Vérifie si joueur bloqué */
        if (joueurBloque(joueurActuel)) {
            afficherFinJeu(1 - joueurActuel);
            return;
        }

        if (modeJeu == 1 && joueurActuel == 1) {
            /* Tour de l'IA */
            jouerTourBot(grille, tailleGrille, &posX[1], &posY[1]);
        } else {
            /* Tour joueur humain */
            int moved = 0;
            while (!moved) {
                SourisCliquee();
                x = _X / 50;
                y = _Y / 50;

                if (x >= 0 && y >= 0 && x < tailleGrille && y < tailleGrille &&
                    grille[x][y] == -1) {

                    if (posX[joueurActuel] >= 0 && posY[joueurActuel] >= 0)
                        grille[posX[joueurActuel]][posY[joueurActuel]] = -2; /* condamne ancienne case */

                    posX[joueurActuel] = x;
                    posY[joueurActuel] = y;
                    grille[x][y] = joueurActuel;
                    moved = 1;
                }
            }
        }

        joueurActuel = 1 - joueurActuel; /* changer de joueur */
    }
}

/* Affichage de fin de partie */
void afficherFinJeu(int gagnant)
{
    EffacerEcran(CouleurParNom("green"));

    if (gagnant == 0)
        EcrireTexte(150, 200, "Le joueur 1 a gagne !", 2);
    else
        EcrireTexte(150, 200, "Le joueur 2 a gagne !", 2);

    SourisCliquee();
}



