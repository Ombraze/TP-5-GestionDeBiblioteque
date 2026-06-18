#include <stdio.h>
#include <string.h>
#include "livre.h"

Livre livres[MAX_LIVRES];
int nb_livres = 0;

void ajouter_livre(void) {
    if (nb_livres >= MAX_LIVRES) {
        printf("Bibliothèque pleine (%d livres max).\n", MAX_LIVRES);
        return;
    }

    printf("Titre: ");
    scanf("%99s", livres[nb_livres].titre);
    printf("Auteur: ");
    scanf("%99s", livres[nb_livres].auteur);
    printf("Année de publication: ");
    scanf("%d", &livres[nb_livres].annee_publication);
    livres[nb_livres].disponible = true;
    nb_livres++;
    printf("Livre ajouté avec succès.\n");
}

void afficher_livres(void) {
    if (nb_livres == 0) {
        printf("Aucun livre dans la bibliothèque.\n");
        return;
    }

    for (int i = 0; i < nb_livres; i++) {
        printf("\n--- Livre %d ---\n", i + 1);
        printf("Titre: %s\n", livres[i].titre);
        printf("Auteur: %s\n", livres[i].auteur);
        printf("Année de publication: %d\n", livres[i].annee_publication);
        printf("Disponible: %s\n", livres[i].disponible ? "Oui" : "Non");
    }
}

void rechercher_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("Titre à rechercher: ");
    scanf("%99s", titre);

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            printf("\nLivre trouvé:\n");
            printf("Titre: %s\n", livres[i].titre);
            printf("Auteur: %s\n", livres[i].auteur);
            printf("Année de publication: %d\n", livres[i].annee_publication);
            printf("Disponible: %s\n", livres[i].disponible ? "Oui" : "Non");
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        printf("Livre non trouvé.\n");
    }
}

void supprimer_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("Titre à supprimer: ");
    scanf("%99s", titre);

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            for (int j = i; j < nb_livres - 1; j++) {
                livres[j] = livres[j + 1];
            }
            nb_livres--;
            trouve = 1;
            printf("Livre supprimé avec succès.\n");
            break;
        }
    }

    if (!trouve) {
        printf("Livre non trouvé.\n");
    }
}

void modifier_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("Titre du livre à modifier: ");
    scanf("%99s", titre);

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            printf("Nouveau titre: ");
            scanf("%99s", livres[i].titre);
            printf("Nouvel auteur: ");
            scanf("%99s", livres[i].auteur);
            printf("Nouvelle année de publication: ");
            scanf("%d", &livres[i].annee_publication);
            trouve = 1;
            printf("Livre modifié avec succès.\n");
            break;
        }
    }

    if (!trouve) {
        printf("Livre non trouvé.\n");
    }
}
