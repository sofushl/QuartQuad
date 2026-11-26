#ifndef _RUNINFOSTRUCT_C
#define _RUNINFOSTRUCT_C 1

#include <sys/mman.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

typedef int coord[4];

static int (*x)[4];
static int (*y)[4];
static char *c;

struct runInfo {
  int (*x)[4];
  int (*y)[4];
  char *c;
};

static struct runInfo ri;

int setup(void) {
  x = mmap(NULL, sizeof *x, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS,
           -1, 0);
  y = mmap(NULL, sizeof *y, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS,
           -1, 0);
  c = mmap(NULL, sizeof *c, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS,
           -1, 0);

  ri.x = x;
  ri.y = y;
  ri.c = c;

  (*x)[0] = 4;
  (*x)[1] = 4;
  (*x)[2] = 4;
  (*x)[3] = 4;
  (*y)[0] = 0;
  (*y)[1] = 1;
  (*y)[2] = 2;
  (*y)[3] = 3;
  *c = 't';

  return 0;
}

#endif /* runinfostruct  */
