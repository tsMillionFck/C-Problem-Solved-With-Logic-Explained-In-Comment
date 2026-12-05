#include "stdio.h"

// Given by my instructor, the question was related to recursions topic of c
// Find how much time will the star get's printed
// Options were: n, n(n+1)/2, n*n, none of the above

// Using the representation of recursion on copy, fun(2) give output = 3 stars
// fun(3) = 6 stars
// fun(4) = 10 stars.
// Paterns wass, if n = 2: 1+2, n = 3: 1+2+3, n = 4: 1+2+3+4, n = k :
// 1+2+3+4...+k = k(k + 1)/2

// thus the answer is n(n+1)/2. (Sum of natural number where difference is 1.)

void fun1(int n) {
  int i = 0;
  if (n > 1) {
    fun1(n - 1);
  }
  for (i = 0; i < n; i++) {
    printf(" * \n");
  }
}
int main() {
  fun1(3);
  return 0;
}
