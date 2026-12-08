// Task to find if double element exist in a given integer
#include "stdio.h"

int main() {
  // To find that we are going to use arrays named as seen. that will keep track
  // if numbers are present or not using index of that number. Human Number
  // System has 10 base value.

  int seen[10] = {0};

  int N = 123211; // This is the given integer we need to perform our operation
  // We need to seperate every digit, make it on seen array annd terminate it
  // then repeat till we find double

  while (N > 0) {
    int rem = N % 10; // Extract the last digit
    if (seen[rem] == 1) {
      break;
    }
    seen[rem] = 1; // Mark them as seen
    N = N / 10;    // Remove the last digit and process continue till N > 0
  }

  // Condition need to check if we find double or not
  if (N > 0) {
    printf("True");
  } else {
    printf("No");
  }
}