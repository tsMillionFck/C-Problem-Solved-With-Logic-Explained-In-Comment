// Printing 2D Array
#include "stdio.h"
#include <stdio.h>

int main() {
  int arr2[3][3] = {
      {1, 2, 3}, {3, 4, 5}, {5, 6, 7}}; // Initilising the 2D array

  // Printing 2D Array
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      printf("%d ", arr2[i][j]);
    }
    printf("\n");
  }

  // What is transpose, where Row becoms column

  printf("\n");

  int transpose[3][3];
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      transpose[i][j] = arr2[j][i];
      printf("%d ", transpose[i][j]);
    }
    printf("\n");
  }
  return 0;
}