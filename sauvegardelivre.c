#include <stdio.h>
#include "livre.h"

void sauvegarder_et_quitter(void) {
    FILE *file = fopen("livres.txt", "w");

    if (file == NULL) {
        message_erreur("Impossible de sauvegarder les livres.");
        return;
    }

    for (int i = 0; i < nb_livres; i++) {
        fprintf(file, "%s %s %d %d\n",
                livres[i].titre,
                livres[i].auteur,
                livres[i].annee_publication,
                livres[i].disponible ? 1 : 0);
    }

    fclose(file);
    message_succes("Sauvegarde effectuée.");
    printf("  %d livre(s) enregistré(s) dans livres.txt\n", nb_livres);
}

void recharger_livres(void) {
    FILE *file = fopen("livres.txt", "r");

    if (file == NULL) {
        return;
    }

    nb_livres = 0;
    while (nb_livres < MAX_LIVRES) {
        int disponible;
        int lu = fscanf(file, "%99s %99s %d %d",
                        livres[nb_livres].titre,
                        livres[nb_livres].auteur,
                        &livres[nb_livres].annee_publication,
                        &disponible);
        if (lu != 4) {
            break;
        }
        livres[nb_livres].disponible = (disponible != 0);
        nb_livres++;
    }

    fclose(file);
    if (nb_livres > 0) {
        message_succes("Chargement terminé.");
        printf("  %d livre(s) chargé(s) depuis livres.txt\n", nb_livres);
    }
}
