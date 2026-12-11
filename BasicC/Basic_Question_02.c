#include "stdio.h"

int checkEvenOdd(int n) {
  if (n % 2 == 0) {
    return 1;
  } else {
    return 0;
  }
}

int main() {
  int n;
  printf("Enter a Number: ");
  scanf("%d", &n);

  int res = checkEvenOdd(n);
  if (res == 1) {
    printf("%d is an Even", n);
  } else {
    printf("%d is an Odd", n);
  }

  return 0;
}