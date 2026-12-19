#include "runinfo.c"
#include <stdio.h>
#include <stdlib.h>

void setBoard(RunInfo *ri) {

  for (int i = 0; i < HEIGHT; i++) {
    for (int j = 0; j < WIDHT; j++)
      ri->board[i][j] = 0;
  }
  for (int i = 0; i < 4; i++) {
    ri->board[(ri->coords[i]).y][(ri->coords[i]).x] = 1;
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

void showBoard(RunInfo ri) {
  char *s = malloc(sizeof(char) * (WIDHT * 2 + 2) * (HEIGHT * 2 + 1) + 1);
  char *p = s;
  char bspot;
  printline(&p);
  for (int i = 0; i < HEIGHT; i++) {
    addChar('|', &p);
    for (int j = 0; j < WIDHT; j++) {
      if (ri.board[i][j] == 1)
        bspot = '0';
      else
        bspot = ' ';
      addChar(bspot, &p);
      addChar('|', &p);
    };
    printline(&p);
  };
  s[(WIDHT * 2 + 2) * (HEIGHT * 2 + 1)] = '\0';
  fflush(stdout);
  printf("%s", s);
  fflush(stdout);
  free(s);
}

void runBoard(RunInfo *ri) {
  setBoard(ri);
  showBoard(*ri);
}
