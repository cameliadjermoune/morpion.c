#include <stdlib.h>
#include <stdio.h>
#include "donnee.h"

// demande un entier compris entre min et max, et recommence tant que la saisie est invalide
int donnee(char invite[], int min, int max) {
  int valeur; // variable pour stocker la valeur entree par l'utilisateur
  int lu;     // nombre de valeurs lues par scanf (0 si ce n'est pas un nombre)
  int c;
  do {
    printf("%s", invite);
    lu = scanf("%d", &valeur);
    if (lu == EOF) { // plus rien a lire (Ctrl+D) : on quitte proprement
      printf("\n");
      exit(0);
    }
    // vider le reste de la ligne, sinon une lettre bloquerait scanf en boucle infinie
    while ((c = getchar()) != '\n' && c != EOF)
      ;
  } while (lu != 1 || valeur < min || valeur > max);
  return valeur;
}
