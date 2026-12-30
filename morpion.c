#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include "initialiser.h"
#include "affiche.h"
#include "fin_jeu.h"
#include "gagne.h"
#include "donnee.h"
#include "ordinateur.h"
#include "jeu.h"
#include "morpion.h"

int main() {
  char plateau[3][3];
  int joueur = 1;
  int contre_ordinateur;
  char symbole_joueur1, symbole_joueur2;
  int choix_symbole;
  char symbole_gagnant;

  srand(time(NULL)); // *Initialisation du générateur de nombres aléatoires*//
  // afficher les regles du jeu
  printf("**************BIENVENUE AU JEU DU MORPION**************\n");
  printf("\n     **********RÈGLES DU JEU (X/O)**********\n");
  printf("\n");
  printf("1). LE JEU SE JOUE SUR UN PLATEAU DE 3*3 CASES\n");
  printf("2). Le but est d'aligner 3 symboles identiques :\n");
  printf("   horizontalement,verticalement ou en diagonale.\n");
  printf("3). Les joueurs jouent à tour de rôle.\n");
  printf("4). Le premier joueur à aligner trois symboles gagne\n");
  printf("5). Si toutes les cases sont remplies sans vainqueur, c'est un match nul.\n");
  printf("\n");
  printf("************** FIN DES RÈGLES DU JEU A VOUS DE JOUER**************\n");
  printf("\n");

  // contre_ordinateur vaut 1 (vrai) seulement si le joueur choisit 2
  contre_ordinateur =
      (donnee("Voulez-vous jouer contre un joueur (1) ou contre un ordinateur (2) ? ", 1, 2) == 2);

  choix_symbole = donnee("Voulez-vous jouer avec X (1) ou O (2) ? ", 1, 2);

  if (choix_symbole == 1) { // choix du symbole
    symbole_joueur1 = 'X';
    symbole_joueur2 = 'O';
  } else {
    symbole_joueur1 = 'O';
    symbole_joueur2 = 'X';
  }
  // initialiser et aficher plateau
  initialiser_plateau(plateau); // appller la fonction initialiser
  afficherplateau(plateau);     // appeller la fonction pour afficher le plateau

  // boucle principale du jeu
  do {
    // appeler la fonction  jeu pour generer un tour de jeu
    jeu(plateau, joueur, contre_ordinateur, symbole_joueur1, symbole_joueur2);

    //* Vérifier si un joueur actuel a gagné*//
    if (joueur == 1) {
      symbole_gagnant = symbole_joueur1;
    } else {
      symbole_gagnant = symbole_joueur2;
    }

    if (gagne(plateau, symbole_gagnant)) {
      printf("Le joueur %d (%c) a gagné !\n", joueur, symbole_gagnant);
      return 0;
      //* Fin du programme si un joueur gagne*//
    }

    joueur = 3 - joueur; //*Alterne entre 1 et 2*//
  } while (!fin_jeu(plateau)); // continuer tq le jeu n'est pas terminer
  // si aucune victoire ;afficher match nul
  printf("Match nul !\n");
  return 0;
}
