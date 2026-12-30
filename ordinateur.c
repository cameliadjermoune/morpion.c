#include <stdlib.h>
#include <stdio.h>
#include "ordinateur.h"

void ordinateur(char plateau[3][3], char symbole_ordinateur) {
  int i, j;
  // boucle pour trouver une case vide
  do {
    // generer des coordonee aleatoires pour une case sur le plateau 3*3
    i = rand() % 3;
    j = rand() % 3;
  } while (plateau[i][j] != ' '); // continue tq la case n'est pas vide
  // placer le symbole de l'orddi dans la case vide choisit
  plateau[i][j] = symbole_ordinateur;
  printf("L'ordinateur vient de jouer (%d,%d)\n", i, j);
}
