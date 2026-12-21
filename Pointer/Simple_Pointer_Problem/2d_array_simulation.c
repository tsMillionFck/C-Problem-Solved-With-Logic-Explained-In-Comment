#include "stdio.h"
#include "stdlib.h"

int main() {
  const int ROWS = 2;
  const int COLS = 3;
  int *mem_to_all = NULL;

  // Allocating memory for all the elements in the 2D array
  mem_to_all = malloc(ROWS * COLS * sizeof(int));

  // Checking if the pointer returned is not NULL
  if (mem_to_all == NULL) {
    printf("Failed to allocate memory.");
    return 1;
  }

  // Assigning Values to 2D Array using Pointers
  for (int i = 0; i < ROWS * COLS; i++) {
    *(mem_to_all + i) = 10 + i; // 10, 11, 12, 13, 14, 15  .....
  }

  // Accessing the elements of index[1][2]
  int row = 1;
  int col = 2;
  int index = row * COLS + col;

  printf("%d \n",
         *(mem_to_all +
           index)); // Accessing the values using addition pointer arthemetics

  int newRow = COLS;
  int *ptr;

  for (ptr = mem_to_all; ptr < mem_to_all + (ROWS * COLS); ptr++) {
    if (ptr == mem_to_all + newRow) {
      printf("\n");
      newRow += COLS;
    }
    printf("%d ", *ptr);
  }

  free(mem_to_all);
  mem_to_all = NULL;

  return 0;
}