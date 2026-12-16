#include "stdio.h"

int main() {
  int arr[] = {10, 20, 30, 40, 50};
  int *p; // array name holds the base address of the element i.e the first
          // element address
  for (p = arr; p <= &arr[4]; p++) {
    static int i = 0; // Just to practice static keyword
    printf("Element %d: %d\n", i, *p);
    i++;
  }
}