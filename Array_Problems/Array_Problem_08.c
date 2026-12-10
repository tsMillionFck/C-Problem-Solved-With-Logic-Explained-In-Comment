#include "stdio.h"
// Reverse String Using Variable Length

int main() {
  // Asking user for variable lenght
  int n;
  printf("Enter the number of Elements in Array: ");
  scanf("%d", &n);

  // Asking user for Elements
  int arry[n];
  for (int i = 0; i < n; i++) {
    printf("Enter arry[%d] value: ", i);
    scanf("%d", &arry[i]);
  }

  // Reversing the Array
  printf("Reverse of given array is: ");
  for (int i = n - 1; i >= 0; i--) {
    printf("%d ", arry[i]);
  }

  return 0;
}