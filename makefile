
CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c99 -Iinclude
LDFLAGS =

SRCDIR = src
INCDIR = include

# 2. Fichiers du projet
SRC = $(SRCDIR)/main.c $(SRCDIR)/sauvgarde.c $(SRCDIR)/jeu.c \
	$(SRCDIR)/grille.c $(SRCDIR)/generateur.c $(SRCDIR)/solveur.c
OBJ = $(SRC:.c=.o)
EXECUTABLE = sudoku_solveur

# 3. Règle principale (première règle exécutée par défaut)
all: $(EXECUTABLE)

# 4. Lien des objets pour créer l'exécutable
$(EXECUTABLE): $(OBJ)
	$(CC) $(OBJ) $(LDFLAGS) -o $(EXECUTABLE)

# 5. Compilation des fichiers sources en fichiers objets
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 6. Nettoyage des fichiers temporaires
clean:
	rm -f $(OBJ)

# 7. Nettoyage complet
fclean: clean
	rm -f $(EXECUTABLE)

# 8. Recompilation totale
re: fclean all

# 9. Protection contre les conflits de fichiers
.PHONY: all clean fclean re