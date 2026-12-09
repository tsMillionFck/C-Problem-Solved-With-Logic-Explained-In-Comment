// Printing a 3D array

#include "stdio.h"
#define I 5

int main() {
  int arr[I][I][I] = {0};

  for (int i = 0; i < I; i++) {
    // To loop through the Matrix
    for (int j = 0; j < I; j++) {
      // To Loop through rows in Matrix
      for (int k = 0; k < I; k++) {
        // To Loop through column
        printf("%d ", arr[i][j][k]);
      }
      printf("\n");
    }
    printf("------------------------\n");
  }
  return 0;
}