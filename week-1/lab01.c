#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
  int d = computer_time / (24 * 60);
  int h = computer_time % (24 * 60) / 60;
  int m = computer_time % 60;

  printf("It is %d days %d hours and %d minutes.", d, h, m);

  return 0;
}