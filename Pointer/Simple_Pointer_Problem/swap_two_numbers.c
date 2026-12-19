#include "stdio.h"

void swapNumbers(int *a, int *b) {
  int temp;

  temp = *a;
  *a = *b;
  *b = temp;
}

int main() {
  int a = 20, b = 10; // after swapping the values should be a = 10, b = 20

  printf("Before Swapping: a = %d, b = %d\n", a, b);
  swapNumbers(&a, &b);
  printf("After Swapping: a = %d, b = %d", a, b);
  return 0;
}