#include "stdio.h"

void increment_pointer(int *p_count) { *p_count += 1; }

int main() {
  int count = 10;
  printf("Before Function Call, Count: %d\n", count);
  increment_pointer(&count);
  printf("After Function Call, Count: %d", count);

  return 0;
}