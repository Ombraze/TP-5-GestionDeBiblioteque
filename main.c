#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "livre.h"

/* Active les couleurs ANSI dans la console Windows */
void activer_couleurs(void) {
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD mode = 0;
    GetConsoleMode(console, &mode);
    mode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(console, mode);
}

void afficher_menu(void) {
    printf("\n%s", CYAN);
    printf("+========================================+\n");
    printf("|              BIBLIOTHEQUE              |\n");
    printf("+========================================+\n");
    printf("|  1. Ajouter un livre                   |\n");
    printf("|  2. Afficher tous les livres           |\n");
    printf("|  3. Rechercher                         |\n");
    printf("|  4. Emprunter / Rendre                 |\n");
    printf("|  5. Supprimer un livre                 |\n");
    printf("|  6. Modifier un livre                  |\n");
    printf("|  7. Sauvegarder et quitter             |\n");
    printf("+========================================+\n");
    printf("%sVotre choix : ", RESET);
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    activer_couleurs();
    system("cls");
    int choix;

    recharger_livres();

    do {
        afficher_menu();
        scanf("%d", &choix);
        vider_buffer();

        switch (choix) {
            case 1:
                system("cls");
                ajouter_livre();
                pause_entree();
                break;
            case 2:
                system("cls");
                afficher_livres();
                pause_entree();
                break;
            case 3:
                system("cls");
                rechercher_livre();
                pause_entree();
                break;
            case 4:
                system("cls");
                emprunter_rendre_livre();
                pause_entree();
                break;
            case 5:
                system("cls");
                supprimer_livre();
                pause_entree();
                break;
            case 6:
                system("cls");
                modifier_livre();
                pause_entree();
                break;
            case 7:
                sauvegarder_et_quitter();
                break;
            default:
                system("cls");
                message_erreur("Choix invalide, réessayez.");
                pause_entree();
                break;
        }
    } while (choix != 7);

    return 0;
}
