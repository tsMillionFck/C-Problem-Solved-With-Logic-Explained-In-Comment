#include "stdio.h"

void sum_array(int *arr, int len, int *sum) {
  for (int i = 0; i < len; i++) {
    *sum += *(arr + i);
  }
}

int main() {
  int sum = 0;
  int arr[] = {1, 2, 3, 4, 5};
  int len = sizeof(arr) / sizeof(arr[0]);
  sum_array(arr, len, &sum);
  printf("%d ", sum);
  return 0;
}