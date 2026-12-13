#include "stdio.h"

int main() {
  int arr[] = {5, 16, 7, 89, 45, 32, 23, 10};
  int *p = &arr[1], *q = &arr[5];
  printf("%d %d\n", *p, *q);

  printf("%d ",
         *(p + 3)); // This does not change the memory adderss but just shift it
                    // by 3 time. arr[4]
  printf("%d ", *(q - 3)); // This shift backwards the pointer 3 steps arr[2]
  printf("%ld ", q - p);   // This gives the distance between the pointers
  printf("%d ", p < q);    // It checks if the position of q is greater then
                           // position of q, which is true arr[1] < arr[5]
  printf("%d ", *p > *q);  // This checks if the values of each other. 16 > 32
  // Output: 45 7 4 0 1
  return 0;
}