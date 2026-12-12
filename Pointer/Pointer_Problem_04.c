// Reverse printing array element using pointer
#include "stdio.h"

int main() {
  int arr[] = {1, 2, 3, 4, 5};
  int len = sizeof(arr) / sizeof(arr[0]);
  int *p = &arr[len - 1];
  for (int i = 0; i < len; i++) {
    printf("%d ", *(p - i));
  }
  return 0;
}

// Output 5 4 3 2 1