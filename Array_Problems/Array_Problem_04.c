#include "stdio.h"

int checkIfExist(int *arr, int arrSize) {

  int res = 0;
  for (int left = 0; left < arrSize - 1; left++) {
    for (int right = left + 1; right < arrSize; right++) {
      if (arr[right] == arr[left] * 2 || arr[left] == arr[right] * 2) {
        res = 1;
      }
    }
  }

  if (res == 1) {
    return 1;
  } else {
    return 0;
  }
}

int main() {}