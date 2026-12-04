#include "stdio.h"
#include "string.h"

int firstMatchingIndex(char *s) {
  int res = -1;
  int len = strlen(s);

  for (int i = 0; i < len; i++) {
    if (s[i] == s[len - i - 1]) {
      res = i;
      break;
    }
  }
  return res;
}

int main() {
  char *s = "abcdab";
  int res = firstMatchingIndex(s);

  return 0;
}