// Declear and Initilise a pointer of integer data type and change the value of
// the pointed variable using another pointer.
#include "stdio.h"

int main() {
  int i = 15;
  int *p = &i;
  int *q = p;
  *q = 20;
  printf("%d", i);
  return 0;
}