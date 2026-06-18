#include <stdio.h>
#include <string.h>
#include "livre.h"

Livre livres[MAX_LIVRES];
int nb_livres = 0;


void message_succes(const char *msg) {
    printf("%s[OK]%s %s\n", VERT, RESET, msg);
}

void message_erreur(const char *msg) {
    printf("%s[X]%s %s\n", ROUGE, RESET, msg);
}

void pause_entree(void) {
    char ligne[256];
    printf("\nAppuyez sur Entree pour continuer...");
    fflush(stdout);
    fgets(ligne, sizeof(ligne), stdin);
}

void vider_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void lire_ligne(char *buffer, int taille) {
    fflush(stdout);
    if (fgets(buffer, taille, stdin) != NULL) {
        int len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        }
    }
}

void lire_entier(int *valeur) {
    char ligne[32];
    lire_ligne(ligne, sizeof(ligne));
    sscanf(ligne, "%d", valeur);
}

void ajouter_livre(void) {
    if (nb_livres >= MAX_LIVRES) {
        message_erreur("Bibliothèque pleine (100 livres max).");
        return;
    }

    printf("%s--- Ajouter un livre ---%s\n\n", JAUNE, RESET);
    printf("Titre : ");
    lire_ligne(livres[nb_livres].titre, sizeof(livres[nb_livres].titre));
    printf("\nAuteur : ");
    lire_ligne(livres[nb_livres].auteur, sizeof(livres[nb_livres].auteur));
    printf("\nAnnée de publication : ");
    lire_entier(&livres[nb_livres].annee_publication);
    livres[nb_livres].disponible = true;
    nb_livres++;
    message_succes("Livre ajouté avec succès.");
}

void afficher_livres(void) {
    if (nb_livres == 0) {
        message_erreur("Aucun livre dans la bibliothèque.");
        return;
    }

    printf("%s--- Liste des livres ---%s\n\n", JAUNE, RESET);
    printf("%s", JAUNE);
    printf("+-----+----------------------+----------------------+--------+--------------+\n");
    printf("| N°  | Titre                | Auteur               | Année  | Statut       |\n");
    printf("+-----+----------------------+----------------------+--------+--------------+\n");
    printf("%s", RESET);

    for (int i = 0; i < nb_livres; i++) {
        printf("| %3d | %-20s | %-20s | %6d | ",
               i + 1,
               livres[i].titre,
               livres[i].auteur,
               livres[i].annee_publication);

        if (livres[i].disponible) {
            printf("%s%-12s%s", VERT, "Disponible", RESET);
        } else {
            printf("%s%-12s%s", ROUGE, "Emprunté", RESET);
        }
        printf(" |\n");
    }

    printf("+-----+----------------------+----------------------+--------+--------------+\n");
    printf("\nTotal : %d livre(s)\n", nb_livres);
}

void rechercher_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("%s--- Rechercher un livre ---%s\n\n", JAUNE, RESET);
    printf("Titre à rechercher : ");
    lire_ligne(titre, sizeof(titre));

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            printf("\n%sLivre trouvé :%s\n", JAUNE, RESET);
            printf("  Titre  : %s\n", livres[i].titre);
            printf("  Auteur : %s\n", livres[i].auteur);
            printf("  Année  : %d\n", livres[i].annee_publication);
            printf("  Statut : ");
            if (livres[i].disponible) {
                printf("%sDisponible%s\n", VERT, RESET);
            } else {
                printf("%sEmprunté%s\n", ROUGE, RESET);
            }
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        message_erreur("Livre non trouvé.");
    }
}

void supprimer_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("%s--- Supprimer un livre ---%s\n\n", JAUNE, RESET);
    printf("Titre à supprimer : ");
    lire_ligne(titre, sizeof(titre));

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            for (int j = i; j < nb_livres - 1; j++) {
                livres[j] = livres[j + 1];
            }
            nb_livres--;
            trouve = 1;
            message_succes("Livre supprimé avec succès.");
            break;
        }
    }

    if (!trouve) {
        message_erreur("Livre non trouvé.");
    }
}

void modifier_livre(void) {
    char titre[100];
    int trouve = 0;

    printf("%s--- Modifier un livre ---%s\n\n", JAUNE, RESET);
    printf("Titre du livre à modifier : ");
    lire_ligne(titre, sizeof(titre));

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(livres[i].titre, titre) == 0) {
            printf("\n%sNouvelles informations :%s\n\n", JAUNE, RESET);
            printf("Nouveau titre : ");
            lire_ligne(livres[i].titre, sizeof(livres[i].titre));
            printf("\nNouvel auteur : ");
            lire_ligne(livres[i].auteur, sizeof(livres[i].auteur));
            printf("\nNouvelle année de publication : ");
            lire_entier(&livres[i].annee_publication);
            trouve = 1;
            message_succes("Livre modifié avec succès.");
            break;
        }
    }

    if (!trouve) {
        message_erreur("Livre non trouvé.");
    }
}
