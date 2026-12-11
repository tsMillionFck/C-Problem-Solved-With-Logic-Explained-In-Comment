#include "stdio.h"

int additionOfArray(const int *arr, int len) {
  int sum = 0;
  if (len == 0) {
    printf("Array is Empty.");
    return -1;
  }
  for (int i = 0; i <= len; i++) {
    sum += arr[i];
  }
  return sum;
}

// How to hell you know I am going to do Sum of all elements, You stalking me?

int main() {
  int arr[] = {1, 2, 3};
  int len = (sizeof(arr) / sizeof(arr[0])) - 1;
  int sum = additionOfArray(arr, len);
  printf("%d ", sum);

  return 0;
}