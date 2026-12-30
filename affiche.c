#include <stdlib.h>
#include <stdio.h>
#include "affiche.h"

void afficherplateau(char plateau[3][3]) {
  printf("  0   1   2 \n");
  for (int i = 0; i < 3; i++) {
    printf("%d ", i);
    for (int j = 0; j < 3; j++) {
      printf(" %c ", plateau[i][j]);
      if (j < 2) {
        printf("|");
      }
    }
    printf("\n");
    if (i < 2) {
      printf("  ---|---|---\n");
    }
  }
  printf("\n");
}
