#include "stdio.h"

// Exercises are provided by pynatives
// Exercise is to initilise a variable, declear a pointer, initialize the
// address of the variable to the pointer and printing both pointer address and
// variable address
int main() {
  int age = 10;
  int *p = &age;

  printf("The Address of Variable %p\n", &age);
  printf("The Adress of the Pointer: %p\n", &p);
  printf("The Adress of the Variable pointer by the pointer: %p\n", p);

  printf("The Value of Pointer: %d\n", *p); // Using dereferencing
  return 0;
}