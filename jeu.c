#include <stdlib.h>
#include <stdio.h>
#include "jeu.h"
#include "ordinateur.h"
#include "affiche.h"
#include "donnee.h"

#define TRUE 1
#define FALSE 0

void jeu(char plateau[3][3], int joueur, int contre_ordinateur, char symbole_joueur1, char symbole_joueur2) {
  int pos_x = 0, pos_y = 0; // coordonees du coup jouee
  int correct = FALSE;      // indique si le coup est valide
  char symbole;             // symbole du joueur actuel

  //*Déterminer le symbole du joueur actuel*//
  if (joueur == 1) {
    symbole = symbole_joueur1;
  } else {
    symbole = symbole_joueur2;
  }
  // si c'est l'ordinateur , il joue directement
  if (contre_ordinateur && joueur == 2) {
    ordinateur(plateau, symbole_joueur2);
    afficherplateau(plateau);
    return;
  }
  // boucle pour permettre au joueur de choisir une case valide
  do {
    printf("Joueur %d\n", joueur);
    // demander les coordonee de la case
    pos_x = donnee("Ligne : ", 0, 2);
    pos_y = donnee("Colonne : ", 0, 2);
    // verifier si la case est occupee
    if (plateau[pos_x][pos_y] != ' ') {
      printf("Case occupée !\n");
    }
    // si la case est libre,placer le symbole du joueur dans la case
    else {
      plateau[pos_x][pos_y] = symbole;
      correct = TRUE;
    }

  } while (!correct);
  // afficher le plateau mis a jour
  afficherplateau(plateau);
}
