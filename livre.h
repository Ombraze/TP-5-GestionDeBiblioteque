#ifndef LIVRE_H
#define LIVRE_H

#include <stdbool.h>

#define MAX_LIVRES 100
#define RESET "\033[0m"
#define VERT  "\033[32m"
#define ROUGE "\033[31m"
#define JAUNE "\033[33m"
#define CYAN  "\033[36m"

typedef struct {
    char titre[100];
    char auteur[100];
    int annee_publication;
    bool disponible;
} Livre;

extern Livre livres[MAX_LIVRES];
extern int nb_livres;

void ajouter_livre(void);
void afficher_livres(void);
void rechercher_livre(void);
void supprimer_livre(void);
void modifier_livre(void);
void emprunter_rendre_livre(void);
void sauvegarder_et_quitter(void);
void recharger_livres(void);
void message_succes(const char *msg);
void message_erreur(const char *msg);
void pause_entree(void);
void vider_buffer(void);
void lire_ligne(char *buffer, int taille);
void lire_entier(int *valeur);

#endif
