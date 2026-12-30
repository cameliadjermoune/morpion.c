#include <stdlib.h>
#include <stdio.h>
#include "initialiser.h"

void initialiser_plateau(char plateau[3][3]) {
  int j, i;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      plateau[i][j] = ' ';
    }
  }
}
