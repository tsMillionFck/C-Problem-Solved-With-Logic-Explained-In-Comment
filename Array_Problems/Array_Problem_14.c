#include "stdio.h"

int largestElement(const int *arr, int len) {
  int eleLarge = arr[0];
  for (int i = 1; i <= len; i++) {
    if (eleLarge < arr[i]) {
      eleLarge = arr[i];
    }
  }

  return eleLarge;
}

int main() {
  int arr[] = {1, 2, 3, 9, 5};
  int len = (sizeof(arr) / sizeof(arr[0])) - 1;
  int res = largestElement(arr, len);
  printf("Largest element %d", res);
  return 0;
}