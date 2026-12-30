# Morpion en C

Jeu du morpion (tic-tac-toe) dans le terminal, écrit en C. On peut jouer à deux ou contre l'ordinateur.

Projet réalisé en binôme par **Camelia Djermoune** et **Amira Krim** en décembre 2024.

## Aperçu

```text
Joueur 1
Ligne : 1
Colonne : 1
  0   1   2 
0    |   |   
  ---|---|---
1    | X |   
  ---|---|---
2    |   |   

L'ordinateur vient de jouer (0,2)
  0   1   2 
0    |   | O 
  ---|---|---
1    | X |   
  ---|---|---
2    |   |   
```

## Fonctionnalités

- Mode 2 joueurs ou mode contre l'ordinateur
- Choix du symbole (X ou O)
- Vérification des saisies : case occupée, nombre hors limites, lettre au lieu d'un chiffre
- Détection des victoires (lignes, colonnes, diagonales) et du match nul

## Lancer le jeu

Il faut `gcc` et `make` (Linux, macOS ou WSL sous Windows).

```bash
make
./morpion
```

Pour jouer, on entre le numéro de ligne puis de colonne, entre 0 et 2. `make clean` supprime les fichiers compilés.

## Organisation du code

| Fichier | Rôle |
| --- | --- |
| `morpion.c` | Programme principal : règles, choix de départ, boucle de jeu |
| `jeu.c` | Déroulement d'un tour |
| `ordinateur.c` | Coup de l'ordinateur |
| `donnee.c` | Lecture et contrôle des saisies |
| `gagne.c` | Détection d'une victoire |
| `fin_jeu.c` | Détection d'une grille pleine |
| `affiche.c` | Affichage de la grille |
| `initialiser.c` | Remise à zéro de la grille |

## Ce que le projet nous a appris

- Découper un programme C en modules (`.c` / `.h`) et le compiler avec un Makefile
- Manipuler un tableau à deux dimensions
- Gérer la logique d'un jeu tour par tour et les erreurs de saisie

## Piste d'amélioration

L'ordinateur choisit une case vide au hasard. L'étape suivante serait de le rendre plus fort avec l'algorithme minimax.
