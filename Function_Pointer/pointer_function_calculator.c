#include "stdio.h"
#define ops 4

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { return a / b; }

int main() {
  int (*ptrFunc[ops])(int, int) = {add, sub, mul, div};
  int choice;
  printf("\n1. Addition\n2.Subtraction\n3.Multiplication\n4.Division\nEnter "
         "your Choice: ");
  scanf("%d", &choice);

  int a, b;
  printf("Enter 1st Number: ");
  scanf("%d", &a);
  printf("Enter 2nd Number: ");
  scanf("%d", &b);

  printf("Result: %d", ptrFunc[choice - 1](a, b));
  return 0;
}