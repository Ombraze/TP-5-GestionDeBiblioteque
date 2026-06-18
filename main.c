#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "livre.h"

void afficher_menu(void) {
    printf("\n--- BIBLIOTHEQUE ---\n");
    printf("1. Ajouter un livre\n");
    printf("2. Afficher tous les livres\n");
    printf("3. Rechercher\n");
    printf("4. Emprunter / Rendre\n");
    printf("5. Supprimer un livre\n");
    printf("6. Modifier un livre\n");
    printf("7. Sauvegarder et quitter\n");
    printf("Votre choix : ");
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    system("cls");
    int choix;

    recharger_livres();

    do {
        afficher_menu();
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                system("cls");
                ajouter_livre();
                break;
            case 2:
                system("cls");
                afficher_livres();
                break;
            case 3:
                system("cls");
                rechercher_livre();
                break;
            case 4:
                system("cls");
                emprunter_rendre_livre();
                break;
            case 5:
                system("cls");
                supprimer_livre();
                break;
            case 6:
                system("cls");
                modifier_livre();
                break;
            case 7:
                sauvegarder_et_quitter();
                break;
            default:
                system("cls");
                printf("Choix invalide, réessayez.\n");
                break;
        }
    } while (choix != 7);

    return 0;
}
