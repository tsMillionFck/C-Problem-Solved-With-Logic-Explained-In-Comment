#include "stdio.h"

int countZeroInArray(const int *arr, int len) {
  int count = 0;
  for (int i = len; i >= 0; i--) {
    if (arr[i] != 0) {
      break;
    }
    count++;
  }

  return count;
}

int main() {
  int arr[] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
  int len = (sizeof(arr) / sizeof(arr[0])) - 1;
  int res = countZeroInArray(arr, len);
  printf("Number of Zero's in given array are: %d ", res);
  return 0;
}