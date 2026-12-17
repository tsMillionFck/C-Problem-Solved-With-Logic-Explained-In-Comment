#include "stdio.h"

void print_array(int arr[], int len) {
  int *p;
  for (p = arr; p <= arr + len - 1; p++) {
    printf("%d ", *p);
  }
}

void reverse_array(int *start, int *end) {
  while (start < end) {
    int temp = *start;
    *start = *end;
    *end = temp;
    start++;
    end--;
  }
}

int main() {
  int arr[] = {1, 2, 3, 4, 5, 6};
  int len = sizeof(arr) / sizeof(arr[0]);

  int *start = arr;
  int *end = arr + len - 1;

  reverse_array(start, end);

  print_array(arr, len);
  return 0;
}