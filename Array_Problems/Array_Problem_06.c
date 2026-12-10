#include "stdio.h"
#define size 2 // Using marco to make life easy
// Row and Column sum of Matrix

int main() {
  int arr[size][size] = {{1, 2}, {1, 5}};
  // Row Sum
  for (int i = 0; i < size; i++) {
    int rowSum = 0; // Auto Storage
    for (int j = 0; j < size; j++) {
      rowSum += arr[i][j];
    }
    printf("Sum of Row %d is : %d \n", i, rowSum);
  }

  // Column Sum
  for (int j = 0; j < size; j++) {
    int colSum = 0;
    for (int i = 0; i < size; i++) {
      colSum += arr[i][j];
    }
    printf("Sum of Column %d is %d\n", j, colSum);
  }
  return 0;
}