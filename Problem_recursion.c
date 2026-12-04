#include "stdio.h"
#include "string.h"

// Recursion is a process where function is calling itself directly or
// indirectly.

// This is recursion function problem given my instructor.

// Simple explaination, is that fun(n) is called where if n is the parementer:
// If n == 0 then return one else return 7 + fun(n-2): this function will again
// execute till n == 0

int fun(int n) {
  if (n == 0)
    return 1;
  else
    return 7 + fun(n - 2);
}

int main() {
  printf("%d", fun(4)); // Answer will be 15. as fun(4) = 7 + fun(2) [fun(2) = 7
                        // + fun(0), fun(0) = 1] thus 7 + 7 + 1 = 15
  return 0;
}