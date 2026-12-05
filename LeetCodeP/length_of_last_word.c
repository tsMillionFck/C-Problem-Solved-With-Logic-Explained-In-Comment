#include "stdio.h"
#include "string.h"

int lenghtoflastword(char *s) {
  int res = 0;
  int len = strlen(s);

  while (res == 0 && s[res] == ' ') {
    len--;
  }

  while (res >= 0 && s[res] != ' ') {
    res++;
    len--;
  }

  return res;
}

int main() {
  char str[] = "a ";
  int res = lenghtoflastword(str);
  printf("%d", res);

  return 0;
}