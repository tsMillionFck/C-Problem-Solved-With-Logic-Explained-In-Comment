#include "stdio.h"

int f(int x, int *py, int **pz) {
  int y, z;  // 0 0
  **pz += 1; // 4 + 1 = 5 = x
  z = **pz;  // z = 5
  *py += 2;  // 5 + 2 = 7 = x
  y = *py;   // x = 7
  x += 3; // 4 + 3 = 7(As x is not call by reference rather call by value that's
          // why we are taking x = 4 not x = **pz or *py)
  return x + y + z; // 19
}

int main() {
  int c, *b, **a;
  c = 4;
  b = &c;
  a = &b;
  **a = 5;
  printf("%d\n%d\n%d", c, *b, **a);
  return 0;
}