#include "stdio.h"

void swapNum(int *x, int *y) {
  static int *temp;
  temp = x;
  x = y;
  y = temp;
}

void printab() {
  static int i, a = -3, b = -6;
  i = 0;
  while (i <= 4) {
    if ((i++) % 2 == 1)
      continue;
    a += i;
    b += 1;
  }

  swapNum(&a, &b);
  printf("a = %d, b = %d\n", a, b);
}

int main() {
  printab(); // a = 6, b = 3
  printab(); // a = 15, b = 12
  // Done on rough notebook, for some insight the swapNum function does not swap
  // the numbers rather it swap the pointers (swap address)
  // so it does not change the value, meaning swapNum is useless function here.

  // Static keywords helps a and b to hold it's value even after first printab()
  // function get's terminated
  return 0;
}