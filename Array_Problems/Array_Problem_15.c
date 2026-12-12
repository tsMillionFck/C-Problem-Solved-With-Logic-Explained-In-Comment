#include "stdio.h"

void checkMinMax(int *arr, int len, int *min, int *max) {
  *min = *max = arr[0];
  for (int i = 1; i < len; i++) {
    if (arr[i] > *max) {
      *max = arr[i];
    }
    if (arr[i] < *min) {
      *min = arr[i];
    }
  }
}

int main() {
  int arr[] = {1, 2, 3, 4, 5, 5,  6, 6,     7,  3, 4,  4, 2,
               3, 3, 2, 2, 4, 24, 3, 45345, 35, 4, 34, 5, 435};
  int len = sizeof(arr) / sizeof(arr[0]);
  int min, max;
  checkMinMax(arr, len, &min, &max);

  printf("%d : Max, %d : Min", max, min);

  return 0;
}