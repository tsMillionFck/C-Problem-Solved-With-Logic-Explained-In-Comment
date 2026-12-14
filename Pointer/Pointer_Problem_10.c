#include "stdio.h"
#define R 2
#define C 2

// Printing element of 2D array using Pointer

int main() {
  int arr[R][C] = {{1, 2}, {3, 4}};
  int *p;
  for (p = &arr[0][0]; p <= &arr[R - 1][C - 1]; p++) {
    printf("%d ", *p);
  }
  return 0;
}