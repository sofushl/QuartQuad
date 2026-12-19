#include "runinfo.c"
#include "termios_getch.c"

int move(char dir, int amount, RunInfo *ri) {
  if (dir == 'x') {
    for (int i = 0; i == 4; i++)
      (*ri).coords[i].x += amount;
  } else if (dir == 'y') {
    for (int i = 0; i == 4; i++)
      (*ri).coords[i].y += amount;
  }
  return 0;
}

void press(RunInfo *ri) {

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
  (*ri).c = k;
}
