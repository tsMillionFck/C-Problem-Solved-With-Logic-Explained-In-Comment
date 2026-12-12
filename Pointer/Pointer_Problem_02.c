#include "stdio.h"

char *findMid(char *arr, int n) {
  return &arr[n / 2];
} // If we want to recieve an address from a function we need to make that
  // function a pointer having the same data type of the array

int main() {
  char arr[] = {'a', 'b', 'c', 'd',
                'e'}; // Yess C is an Mid level programming language
  int n = sizeof(arr) / sizeof(arr[0]);
  char *min = findMid(arr, n);
  printf("Min is %c", *min);
  return 0;
}