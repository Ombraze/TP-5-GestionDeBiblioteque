#include <stdio.h>
#include <string.h>
#include "livre.h"

void emprunter_rendre_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("Titre du livre: ");
    scanf("%99s", titre);

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            livres[i].disponible = !livres[i].disponible;
            printf("Statut mis à jour: %s\n", livres[i].disponible ? "Disponible" : "Emprunté");
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        printf("Livre non trouvé.\n");
    }
}
