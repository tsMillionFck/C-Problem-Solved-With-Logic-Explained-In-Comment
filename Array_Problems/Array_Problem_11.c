#include "stdio.h"

void firstRepeatingElement(const int *arr, int len) {
  int index = -1;
  for (int i = 0; i <= len; i++) {
    for (int j = i + 1; j <= len; j++) {
      if (arr[i] == arr[j]) {
        index = i;
        break;
      }

      if (index != -1)
        break;
    }
  }

  if (index == -1) {
    printf("No Matching Element Found");
  } else {
    printf("First Repeat Element %d is at Position %d", arr[index], index);
  }
}

int main() {
  int arr[] = {1, 2, 3, 4};
  int len = (sizeof(arr) / sizeof(arr[0])) - 1;
  firstRepeatingElement(arr, len);
  return 0;
}