#include <stdlib.h>
#include <stdio.h>
#include "fin_jeu.h"

#define TRUE 1
#define FALSE 0
int fin_jeu(char plateau[3][3]) {
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (plateau[i][j] == ' ') {
        return FALSE;
      }
    }
  }
  return TRUE;
}
