#include "stdio.h"

int main() {
  int arr[] = {5, 16, 7, 89, 45, 32, 23, 10};
  int *p = &arr[1], *q = &arr[5];
  printf("%d %d\n", *p, *q);

  printf("%d ",
         *(p + 3)); // This does not change the memory adderss but just shift it
                    // by 3 time.
  printf("%d ", *(q - 3));
  printf("%ld ", q - p);
  printf("%d ", p < q);
  printf("%d ", *p > *q);

  // Output: 45 7 4 0 1
  return 0;
}