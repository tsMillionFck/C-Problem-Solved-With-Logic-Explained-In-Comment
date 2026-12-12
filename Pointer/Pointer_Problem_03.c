#include "stdio.h"

// Printing Array values using pointer arthmetic

int main() {
  int arr[] = {1, 2, 3, 4};
  int len = sizeof(arr) / sizeof(arr[0]);
  int *ptr = &arr[0];
  for (int i = 0; i < len; i++) {
    printf("%d ", *(ptr + i));
  }
  return 0;
}