#include "stdio.h"

int fun(int j) {
  static int i = 50;
  int k;
  if (i == j) { // This i == j, when both are 50.
    printf("Somethingg.");
    k = fun(i); // If value of i = 50, and j = 50. And recursion is happening
                // with same value of 50, this function will run infinite times
    return 0;
  } else {
    return 0;
  }
}

// Options are
// 1. Function will return 0 for all values of j.
// 2. Function will print something for all values of j.
// 3. Function returns 0 when j = 50.
// 4. Function will overflow the stack and cause infinite loop when value of j
// = 50.