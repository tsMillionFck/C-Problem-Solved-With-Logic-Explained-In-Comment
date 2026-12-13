#include "stdio.h"

// Print array elements using post-increment operator on pointer

int main() {
  int arr[] = {1, 2, 3, 4, 5};
  int len = sizeof(arr) / sizeof(arr[0]);
  int *p = &arr[0];
  for (int i = 0; i < len; i++) {
    printf("%d ", *(p++));
  }
  return 0;
}