#include "stdio.h"

// Another Recursion Problem, where precise step execution is needed most.

int fun(int n) {
  int x = 1, k;
  if (n == 1)
    return x;
  for (k = 1; k < n; ++k) {
    x = x + fun(k) * fun(n - k);
  }
  return x;
}

int main() {
  int x = fun(5);
  printf("%d", x);
  return 0;
}

// Options
// 51
// 0
// 96
// 71

// Answer after performing this on NoteBook is 51.