// Find the position/index of an given Element in given Array and return the
// position/Index If not found then return -1 (Imagnary)

#include "stdio.h"

int searchIndexInArray(const int *arr, int len, int target);

int searchIndexInArray(const int *arr, int len, int target) {
  int index = 0;
  for (int i = 0; i <= len; i++) {
    if (arr[i] == target) {
      index = i;
      break;
    }
  }

  if (index == 0) {
    printf("Element Not Found");
    return -1;
  } else {
    printf("The Position of %d Element in Array is %d", arr[index], index);
    return index;
  }
}

int main() {
  int arr[] = {1, 2, 3, 4};
  int len = sizeof(arr) / sizeof(arr[0]) - 1;
  int target = 3;
  searchIndexInArray(arr, len, target);
  return 0;
}