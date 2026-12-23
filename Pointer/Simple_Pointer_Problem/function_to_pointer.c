#include "stdio.h"

int add(int a, int b) {
  for (int i = 0; i < b; i++) {
    a++;
  }

  return a;
}

int main() {
  int x = 5;
  int y = 3;
  int (*addPtr)(int, int) = add;
  printf("%d", addPtr(x, y));

  return 0;
}