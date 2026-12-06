#include "stdio.h"

// Recursion Problem
// The Base condition here is n > 1, once n reachers 1 the recursion will stop.

void count(int n) {
  static int d = 1;
  printf("%d ", n);
  printf("%d ", d);
  if (n > 1)
    count(n - 1);
  printf("%d ", d);
}

int main() {
  count(3);
  return 0;
}

// Output is 3 1 2 2 1 4 4 4.
// Output was not taken by running the problem rather solving the problem on a
// notebook using Stack visual and compiler knowledge of Activation Record of a
// function