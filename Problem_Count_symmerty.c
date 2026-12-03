#include "stdio.h"
int sumLoop(int x) {
  int sum = 0;
  int rem = 0;
  while (x != 0) { // 12
    rem = x % 10;  // 2, 1, 0
    x /= 10;
    sum += rem;
  }

  return sum;
}

int countSymmetricIntegers(int low, int high) {
  int count = 0;

  for (int x = low; x <= high; x++) {
    int strXLen = (snprintf(NULL, 0, "%d", x));

    if (strXLen % 2 != 0) {
      continue;
    }

    int half = strXLen / 2;

    int temp = x;
    int x2 = 0;

    char strNum[strXLen - 1];
    snprintf(strNum, sizeof(strNum), "%d", x);

    int i = 0;
    int reversehalf = 0;
    while (half != i) {
      reversehalf = (reversehalf * 10) + (temp % 10);
      temp /= 10;

      i++;
    }

    int sum1 = sumLoop(temp);
    int sum2 = sumLoop(reversehalf);

    if (sum1 == sum2) {
      count++;
    }
  }

  return count;
}