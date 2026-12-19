#ifndef _RUNINFOSTRUCT_C
#define _RUNINFOSTRUCT_C 1

#include <sys/mman.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

#define HEIGHT 20
#define WIDHT 10

typedef struct {
  int x;
  int y;
} Coord;

typedef struct {
  Coord coords[4];

  int board[HEIGHT][WIDHT];

  char c;
} RunInfo;

RunInfo setup() {

  RunInfo *ri = mmap(NULL, sizeof *ri, PROT_READ | PROT_WRITE,
                     MAP_SHARED | MAP_ANONYMOUS, -1, 0);
  for (int i = 0; i < 4; i++) {
    (*ri).coords[i].x = 4;
    (*ri).coords[i].y = i;
  }
  (*ri).c = 't';

  return *ri;
}

#endif /* runinfostruct  */
