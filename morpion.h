#ifndef MORPION_H
#define MORPION_H

void initialiser_plateau(char plateau[3][3]);
void afficherplateau(char plateau[3][3]);
void jeu(char plateau[3][3], int joueur, int contre_ordinateur, char symbole_joueur1, char symbole_joueur2);

#endif
