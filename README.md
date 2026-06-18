# TP-5 — Gestion de bibliothèque

Application en C de gestion de livres avec menu interactif en console. Les données sont chargées au démarrage et sauvegardées dans `livres.txt`.

## Fonctionnalités

- Ajouter, afficher, modifier et supprimer un livre
- Rechercher un livre par titre
- Emprunter ou rendre un livre
- Sauvegarde automatique à la fermeture (option 7)

## Structure du projet

```
main.c            — menu principal et boucle du programme
livre.h           — structure Livre et prototypes
livre.c           — CRUD et recherche
emprunt_rendre.c  — emprunt / retour d'un livre
sauvegardelivre.c — lecture et écriture de livres.txt
```

## Prérequis

- GCC (MinGW ou MSYS2 sur Windows)
- GNU Make (`make` ou `mingw32-make`) — sous MSYS2 : `pacman -S make`

## Compilation

Avec Make :

```bash
make
```

Sans Make :

```bash
gcc -Wall -Wextra -std=c99 -o bibliotheque.exe main.c livre.c sauvegardelivre.c emprunt_rendre.c
```

## Exécution

```bash
make run
```

Ou directement :

```bash
./bibliotheque.exe
```

## Nettoyage

```bash
make clean
```

## Fichier de données

Le fichier `livres.txt` est créé ou mis à jour lors de la sauvegarde. Chaque ligne contient : titre, auteur, année, disponibilité (0 ou 1).
