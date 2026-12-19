#include "stdio.h"

int main() {
  int num = 67;
  int *p = &num;
  int **p2 = &p;

  printf("It's Memory Address: %p, Value of Num: %d\n", &num, num);
  printf("It's Memory Address: %p, Value of Pointed Object: %d, Memory Addess "
         "of Pointer variable: %p\n ",
         &p, *p, p);
  printf("It's Memory Address: %p, Value of Pointed pointer: %d, Memory Addess "
         "of Pointer variable: %p\n ",
         &p2, **p2, p2); // Print the value of memory address of second
                         // pointer and value of the pointed number;

  return 0;
}