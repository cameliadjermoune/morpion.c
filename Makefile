CC = gcc
CFLAGS = -Wall -Wextra
OBJ = morpion.o initialiser.o affiche.o fin_jeu.o gagne.o donnee.o ordinateur.o jeu.o

all: morpion

# lier l'exécutable
morpion: $(OBJ)
	$(CC) -o $@ $(OBJ)

# compiler chaque module (tout est recompilé si un .h change)
%.o: %.c $(wildcard *.h)
	$(CC) $(CFLAGS) -c $< -o $@

# nettoyer les fichiers générés
clean:
	rm -f *.o morpion

.PHONY: all clean
