#include "stdio.h"
int main() {
  int a[5];
  int n = 10;
  // Assigning Elements to array
  for (int i = 0; i < 5; i++) {
    *(a + i) = n;
    printf("%d ", a[i]);
    n += 10;
  }

  // Sum of Array using array name as pointer which holds the base address of
  // the array (a[0] if a is the array name)
  int sum = 0;
  for (int i = 0; i < 5; i++) {
    sum += *(a + i);
  }

  printf("Sum of Element of array is: %d", sum);
  return 0;
}