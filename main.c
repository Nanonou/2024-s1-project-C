#include <graph.h>
#include "jeux.h"
#include "ecran.h"

int main(void)
{
    int tailleGrille;
    int modeJeu;

    /* Initialisation graphique */
    InitialiserGraphique();
    ChoisirEcran(0);

    /* Affiche le menu pour récupérer les paramètres */
    afficherMenu(&tailleGrille, &modeJeu);

    /* Initialise la grille et les positions */
    initialiserJeu(tailleGrille, modeJeu);

    /* Lancer la partie */
    jouerPartie();

    /* Fermer le mode graphique */
    FermerGraphique();
    return 0;
}

