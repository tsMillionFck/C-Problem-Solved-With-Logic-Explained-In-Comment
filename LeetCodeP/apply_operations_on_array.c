#include "stdio.h"

int *applyOperations(int *nums, int size, int *returnSize) {

  int *left;
  int *right;

  for (left = nums, right = nums + 1; right < nums + size;) {
    if (*left == 0 || *right == 0) {
      left++;
      right++;
    } else if (*left == *right) {
      *left = *left * 2;
      *right = 0;
      left++;
      right++;
    } else {
      left++;
      right++;
    }
  }

  left = nums;
  for (right = nums + 1; right < nums + size;) {
    if (*left == 0 && *right != 0) {
      int temp;
      temp = *left;
      *left = *right;
      *right = temp;
    } else if (*left == 0 && *right == 0) {
      right++;
    } else {
      left++;
      right++;
    }
  }

  for (left = nums; left < nums + size; left++) {
    printf("%d ", *left);
  }
  *returnSize = size;
  return nums;
}