#include "stdio.h"

// Question is that we need to print number from 1-10, if it's even: subtract 1
// from it. Odd: add 1 to it.

// then print all the number.

int n = 1;
void odd(); // Initalization function
void even();

void even() { // Even function defination
  if (n <= 10) {
    printf("%d\t", n - 1);
    n++;
    odd(); // calling odd function
  }
}

void odd() { // Odd function defination
  if (n <= 10) {
    printf("%d\t", n + 1);
    n++;
    even(); // calling even function
  }
}

// Calling odd function call even function and even function call odd function
// indirectly

int main() {
  odd();
  return 0;
}