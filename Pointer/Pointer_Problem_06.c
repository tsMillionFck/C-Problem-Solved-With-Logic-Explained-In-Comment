#include "stdio.h"

// Reverser Printing Array Data structure using Pointer

int main() {
  int arr[] = {6, 5, 4, 3, 2, 1};
  int len = sizeof(arr) / sizeof(arr[0]);
  int *p = &arr[len - 1];
  for (int i = 0; i < len; i++) {
    printf("%d ", *(p--));
  }
  return 0;
}