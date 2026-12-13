#include "stdio.h"

int main() {
  int arr[] = {5, 15, 32, 55, 6}; // Sum = 113.
  int sum = 0, *p;

  for (p = &arr[0]; p < &arr[5]; p++) {
    sum += *p;
  }

  printf("%d ", sum);
  return 0;
}