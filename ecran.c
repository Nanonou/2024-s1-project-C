#include <graph.h>
#include "ecran.h"

/* Affiche le menu initial et lit la souris pour récupérer les choix */
void afficherMenu(int *tailleGrille, int *modeJeu)
{
    int x;

    EffacerEcran(CouleurParNom("lightblue"));
    EcrireTexte(100, 50, "Jeu de blocage", 2);
    EcrireTexte(50, 150, "Cliquez pour choisir la taille (3 a 9)", 1);

    /* Boucle jusqu'à un clic valide pour la taille */
    do {
        SourisCliquee();
        x = _X;
    } while (x < 50 || x > 450);

    *tailleGrille = (x - 50) / 50 + 3;
    if (*tailleGrille < 3) *tailleGrille = 3;
    if (*tailleGrille > 9) *tailleGrille = 9;

    /* Choix du mode de jeu */
    EffacerEcran(CouleurParNom("lightblue"));
    EcrireTexte(50, 150, "Mode de jeu", 1);
    EcrireTexte(50, 200, "Cliquez a gauche : 1 joueur", 1);
    EcrireTexte(50, 250, "Cliquez a droite : 2 joueurs", 1);

    SourisCliquee();
    if (_X < 250)
        *modeJeu = 1;
    else
        *modeJeu = 2;
}

/* Affiche la grille avec les pions et cases condamnées */
void afficherJeu(int taille, int grille[9][9])
{
    int i, j;

    EffacerEcran(CouleurParNom("white"));

    for (i = 0; i < taille; i++) {
        for (j = 0; j < taille; j++) {
            DessinerRectangle(i * 50, j * 50, 50, 50);

            if (grille[i][j] == 0)
                RemplirRectangle(i * 50, j * 50, 50, 50); /* joueur 1 */
            else if (grille[i][j] == 1)
                RemplirRectangle(i * 50, j * 50, 50, 50); /* joueur 2 (bot) */
            else if (grille[i][j] == -2)
                DessinerRectangle(i * 50 + 10, j * 50 + 10, 30, 30); /* case condamnée */
        }
    }
}


