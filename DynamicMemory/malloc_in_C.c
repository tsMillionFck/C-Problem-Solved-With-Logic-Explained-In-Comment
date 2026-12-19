#include "stdio.h"
#include "stdlib.h"
#include <stdlib.h>

int main() {
  // Getting the total size of 1GB
  int size = (size_t)1024 * 1024 * 1024;

  // Trying to allocate 1GB of memory.
  char *gbMem = malloc(
      size); // return the reserve memory base address, we take it as a
             // pointer then, use it like an array name to access it block.

  // Checking if the memory is not allocated
  if (gbMem == NULL) {
    printf("Segementation Fault.\n"); // Giving an error message
    return 1; // exit the program cause it has some problem
  }

  char *pGB;

  printf("Successfully Allocated 1GB of Memory\n");

  // Using some of the memory
  int alphabat = 64;
  for (pGB = gbMem; pGB < gbMem + 20; pGB++) {
    *pGB = alphabat++;
  }

  // Displaying the memory on terminal
  for (pGB = gbMem; pGB < gbMem + 20; pGB++) {
    printf("%c ", *pGB);
  }

  // freeing the memory
  free(gbMem);
  gbMem = NULL; // Unaccessing the key (memory addres) for reserved space
  return 0;
}