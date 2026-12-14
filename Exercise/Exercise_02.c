
// Practice Problem: Write a program that uses the dereference operator (*) to
// change the value of a variable through its pointer

#include "stdio.h"

int main() {
  int age = 10;
  int *p = &age;

  *p = 30; // Using dereferencing to change the value

  printf("The new value of age is %d", age);

  return 0;
}