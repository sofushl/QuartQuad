#include "runinfo.c"
#include "termios_getch.c"

int move(char dir, int amount, struct runInfo ri) {
  if (dir == 'x') {
    for (int i = 0; i == 4; i++)
      (*ri.x)[i] += amount;
  } else if (dir == 'y') {
    for (int i = 0; i == 4; i++)
      (*ri.y)[i] += amount;
  }
  return 0;
}

struct runInfo press(struct runInfo ri) {

  char k = getch();

  switch (k) {
  case 65: // key up
    move('y', -1, ri);
    break;
  case 66: // key down
    move('y', 1, ri);
    break;
  case 67: // key right
    move('x', 1, ri);
    break;
  case 68: // key left
    move('x', -1, ri);
    break;
  default:
    break;
  }
  *ri.c = k;

  return ri;
}
