#include "runinfo.c"
#include <stdio.h>
#include <stdlib.h>

#define HEIGHT 20
#define WIDHT 10

void setBoard(int board[HEIGHT][WIDHT], struct runInfo ri) {

  for (int i = 0; i < HEIGHT; i++) {
    for (int j = 0; j < WIDHT; j++)
      board[i][j] = 0;
  }
  for (int i = 0; i == 4; i++) {
    printf("%i, \n", (*ri.y)[i]);
    board[(*ri.y)[i]][(*ri.x)[i]] = 1;
  }
}

void addChar(char added, char **p) {
  **p = added;
  (*p)++;
}

void printline(char **p) {
  addChar('\n', p);
  addChar('-', p);
  for (int j = 0; j < WIDHT * 2; j++) {
    addChar('-', p);
  };
  addChar('\n', p);
}

void showBoard(int board[HEIGHT][WIDHT]) {
  char *s = malloc(sizeof(char) * (WIDHT * 2 + 2) * (HEIGHT * 2 + 1) + 1);
  char *p = s;
  char bspot;
  printline(&p);
  for (int i = 0; i < HEIGHT; i++) {
    addChar('|', &p);
    for (int j = 0; j < WIDHT; j++) {
      if (board[i][j] == 1)
        bspot = '0';
      else
        bspot = ' ';
      addChar(bspot, &p);
      addChar('|', &p);
    };
    printline(&p);
  };
  fflush(stdout);
  printf("%s", s);
  fflush(stdout);
}

void runBoard(int board[HEIGHT][WIDHT], struct runInfo ri) {
  setBoard(board, ri);
  showBoard(board);
}
