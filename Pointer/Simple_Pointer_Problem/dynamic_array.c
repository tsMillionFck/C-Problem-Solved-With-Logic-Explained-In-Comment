#include "stdio.h"
#include "stdlib.h"

int main() {
  // Initializing the amount of memory we need
  int count = 5;

  // Trying to allocate memory using malloc pre-decleared function
  printf("Trying to allocate memory for 5 integer\n");
  int *dyArr = malloc(count * sizeof(count));

  if (dyArr == NULL) {
    printf("Failed to allocate memory using Malloc function\n");
    return 1;
  }

  int *pdyArr;
  int num = 10;

  // Assigning Value to the dynamic array
  for (pdyArr = dyArr; pdyArr < dyArr + count; pdyArr++) {
    *pdyArr = num;
    num += 10;
  }

  // Printing those values on teminal
  int i = 1;
  for (pdyArr = dyArr; pdyArr < dyArr + count; pdyArr++) {
    printf("Element %d: %d\n", i, *pdyArr);
    i++;
  }

  // Showing which elements are those
  printf("Store Elements are: ");
  for (pdyArr = dyArr; pdyArr < dyArr + count; pdyArr++) {
    printf("%d ", *pdyArr);
  }

  // Freeing up the memory and NULL it's address
  free(dyArr);
  dyArr = NULL;

  printf("\nValue of dynamically allocated memory: %p\n", dyArr);
  printf("Value of pointer to dynamically allocated memory: %p\n", &dyArr);
  return 0;
}