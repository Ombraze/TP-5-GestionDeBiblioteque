#include <stdio.h>
#include <string.h>
#include "livre.h"

void emprunter_rendre_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("%s--- Emprunter / Rendre ---%s\n\n", JAUNE, RESET);
    printf("Titre du livre : ");
    lire_ligne(titre, sizeof(titre));

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            livres[i].disponible = !livres[i].disponible;
            if (livres[i].disponible) {
                message_succes("Statut mis à jour : Disponible");
            } else {
                printf("%sStatut mis à jour : Emprunté%s\n", ROUGE, RESET);
            }
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        message_erreur("Livre non trouvé.");
    }
}
