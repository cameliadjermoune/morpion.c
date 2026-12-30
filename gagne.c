#include <stdlib.h>
#include <stdio.h>
#include "gagne.h"

#define TRUE 1
#define FALSE 0
int gagne(char plateau[3][3], char symbole) {
  // verifie les lignes et colonnes
  for (int i = 0; i < 3; i++) {
    if ((plateau[i][0] == symbole && plateau[i][1] == symbole && plateau[i][2] == symbole) ||
        (plateau[0][i] == symbole && plateau[1][i] == symbole && plateau[2][i] == symbole)) {
      return TRUE;
    }
  }
  // verifier les diagonales
  if ((plateau[0][0] == symbole && plateau[1][1] == symbole && plateau[2][2] == symbole) ||
      (plateau[0][2] == symbole && plateau[1][1] == symbole && plateau[2][0] == symbole)) {
    return TRUE;
  }
  return FALSE; // aucun gangnat trouvé
}
