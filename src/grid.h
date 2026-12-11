/*
 * Game of Life — gestion mémoire de la grille
 */

#ifndef GRID_H
#define GRID_H

#define GRID_SIZE 20

#define DEAD 0
#define ALIVE 1

typedef struct Cell {
    int status; /* DEAD ou ALIVE */
} Cell;

/* Alloue une grille GRID_SIZE x GRID_SIZE de cellules mortes. NULL si échec. */
Cell **createEmptyGrid(void);

/* Alloue une grille remplie aléatoirement. NULL si échec. */
Cell **createRandomGrid(void);

/* Alloue une copie de la grille source. NULL si échec. */
Cell **copyGrid(Cell **source);

/* Libère toute la mémoire d'une grille (accepte NULL). */
void freeGrid(Cell **grid);

/* Renvoie le nombre de cellules vivantes dans la grille. */
int countAliveCells(Cell **grid);

/* Renvoie 1 si les grilles sont identiques, sinon 0. */
int gridsAreEqual(Cell **a, Cell **b);

#endif