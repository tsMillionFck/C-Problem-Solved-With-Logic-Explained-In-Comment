#include "stdio.h"

// Printing the size of the variable and the Pointer pointing to that variable

int main() {
  int a = 10;
  char b = 'a';
  float c = 1.1;

  int *p_int = &a;
  char *p_char = &b;
  float *p_float = &c;

  printf("Size of Variable: %ld & Size of Poniter: %ld\n", sizeof(a),
         sizeof(p_int));
  printf("Size of Variable: %ld & Size of Poniter: %ld\n", sizeof(b),
         sizeof(p_char));
  printf("Size of Variable: %ld & Size of Poniter: %ld\n", sizeof(c),
         sizeof(p_float));
  return 0;
}