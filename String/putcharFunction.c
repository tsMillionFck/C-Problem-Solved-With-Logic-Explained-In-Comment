#include "stdio.h"

int main() {
  int ch;
  for (ch = 'A'; ch <= 'z'; ch++) {
    if (ch == 'Z' + 1) {
      printf("\n");
    } else if (ch > 'Z' && ch < 'a') {
      continue;
    }
    putchar(ch);
  }
  return 0;
}