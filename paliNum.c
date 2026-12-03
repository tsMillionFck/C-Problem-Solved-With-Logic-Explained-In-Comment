#include "stdio.h"
#include <stdbool.h>

bool isPalindrome(int x) {
  if (x < 0)
    return 0;

  int len = snprintf(NULL, 0, "%d", x);
  char strNum[len + 1];

  snprintf(strNum, sizeof(strNum), "%d", x);

  int right = len - 1;
  int count = 0;
  int left = 0;
  while (left < right) { // 0 3 1 2 2 2
    if (strNum[left] != strNum[right]) {
      count++;
      break;
    } else { // 1 2 2 1
      left++;
      right--;
    }
  }
  if (count > 0) {
    return false;
  } else {
    return true;
  }
}