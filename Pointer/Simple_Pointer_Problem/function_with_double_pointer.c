#include "stdio.h"
#include "stdlib.h"
#include <stdio.h>
void allocateAndFindBase(int **mem_to_all) {
  printf("Before allocationg the memory addess: %p", mem_to_all);

  int *all_mem = (int *)malloc(sizeof(int));

  if (all_mem == NULL) {
    return;
  }

  printf("The Base Address : %p\n", all_mem);
  printf("The Base Address is at : %p\n", &all_mem);

  printf("Attempting to assign the memory address to passed double pointer\n");
  *mem_to_all = all_mem; // Why are we not using ** rather using * to assign the
                         // memory address of reserved base memory add
  printf("Successful\n");
}

int main() {
  // Creating a pointer to hold the base address of the located memory

  int *mem_to_all = NULL;

  allocateAndFindBase(&mem_to_all);

  *mem_to_all = 99;

  printf("%d ", *mem_to_all);

  free(mem_to_all);
  mem_to_all = NULL;
  return 0;
}