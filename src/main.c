#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

#include "board.c"
#include "control.c"
#include <sys/mman.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {

  printf("Hello World\n");

  RunInfo ri = setup();

  int timer = 0;
  pid_t pid = fork();

  printf("%d, %d, %d\n", getpid(), getppid(), pid);
  if (pid == 0)
    while (ri.c != 'q') {
      press(&ri);
    }
  else if (pid != 0)
    while (ri.c != 'q') {
      runBoard(ri);

      usleep(50000);
      timer++;
      if (timer > 50) {
        move('y', 1, &ri);
        timer = 0;
      };
    };
  quick_exit(-1);
  return 0;
}
