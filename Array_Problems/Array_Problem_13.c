#include "stdio.h"

int smallerThenX(const int *arr, int len, int x) {
  int count = 0;
  for (int i = 0; i < len; i++) {
    if (arr[i] <= x) {
      count++;
    }
  }

  if (count == 0) {
    printf("No Element Smaller then %d", x);
    return -1;
  } else {
    printf("Count : %d", count);
    return count;
  }
}

int main() {
  int arr[] = {1, 2, 2, 5, 7, 2, 9, 2};
  int len = (sizeof(arr) / sizeof(arr[0])) - 1;
  int x = 2;
  smallerThenX(arr, len, x);
  return 0;
}