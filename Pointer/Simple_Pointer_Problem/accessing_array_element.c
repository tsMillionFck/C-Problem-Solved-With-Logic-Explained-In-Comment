#include "stdio.h"

int main() {
  int data[5] = {1, 3, 5, 7, 9};

  printf("Array element at index 2 (Value should be 5):\n");
  printf("Subscript Notation: %d\n",
         data[2]); // Standard accessing array element method
  printf("Pointer Notation with base address: %d\n",
         *(data + 2)); // Pointer Notation or Pointer arthemtic using the array
                       // name which holds the base address of the array, and
                       // moving it using arthemtic to access the value at
                       // position 2(as data base address is at 0 )

  int *ptr = data;
  printf("Pointer Notation using another pointer: %d", *(ptr + 2));
  return 0;
}