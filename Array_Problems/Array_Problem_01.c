// Task is the initilise and array and print it's element in reverse order
#include "stdio.h"

int main() {
  int a[] = {10, 34, 55, 33, 24, 3, 5, 3, 22}; // Initilising the arry
  int len = sizeof(a) / sizeof(a[0]);

  // Printing in Correct order
  for (int i = 0; i < len; i++) {
    printf("%d ", a[i]);
  }

  printf("\n");

  // printing in Reverse Order
  for (int i = len - 1; i >= 0; i--) {
    printf("%d ", a[i]);
  }
  return 0;
}
