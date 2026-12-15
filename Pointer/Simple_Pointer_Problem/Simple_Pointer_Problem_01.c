#include "stdio.h"
// Printing the memory address of two different variable

int main() {
  int a = 10;
  float b = 20.5f;
  int *p_a = &a;
  float *p_b = &b;

  printf("Memory Address of a is: %p\n", &a);
  printf("Value of that memory address using pointer is: %d\n", *p_a);

  printf("Memory Address of b is: %p\n", &b);
  printf("Value of that memory address using pointer is: %.2f\n", *p_b);

  return 0;
}