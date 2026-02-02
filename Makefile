# Nom de l'exécutable
EXEC = jeu

# Fichiers sources
SRC = main.c jeux.c ecran.c bot.c

# Fichiers objets
OBJ = $(SRC:.c=.o)

# Compilateur
CC = gcc

# Options de compilation
CFLAGS = -Wall -Wextra -ansi -pedantic

# Librairie graphique de l'IUT
LDFLAGS = -lgraph

# Règle par défaut
all: $(EXEC)

# Édition de liens
$(EXEC): $(OBJ)
	$(CC) -o $(EXEC) $(OBJ) $(LDFLAGS)

# Compilation des .c en .o
%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

# Lancer le jeu
run: $(EXEC)
	./$(EXEC)

# Nettoyage
clean:
	rm -f $(OBJ)

# Nettoyage complet
mrproper: clean
	rm -f $(EXEC)
