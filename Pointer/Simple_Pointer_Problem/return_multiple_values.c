#include "stdio.h"

void find_min_max(int arr[], int len, int *min, int *max) {
  *min = arr[0]; // 15
  *max = arr[0]; // 15
  for (int i = 1; i < len; i++) {
    if (arr[i] > *min) {        // 15 > 7
      *min = arr[i];            // 7
    } else if (arr[i] < *max) { // 15 < 22
      *max = arr[i];            // 22
    }
  }
}

int main() {
  int min, max;
  int data[] = {15, 7, 22, 1, 9};
  int len = sizeof(data) / sizeof(data[0]);
  find_min_max(data, len, &min, &max);

  printf("%d %d", min, max);
  return 0;
}