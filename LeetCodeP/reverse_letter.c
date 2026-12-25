#include "ctype.h"
#include "stdio.h"
#include "string.h"

int check_character(char s) {
  for (int i = 65; i <= 90; i++) {
    if (toupper(s) == (char)i) {
      return 1;
    }
  }

  return 0;
}

char *reverseOnlyLetters(char *s) {
  char *pStart = s;
  int len = strlen(s);
  char *pEnd = s + len;

  while (pEnd > pStart) {
    if (!check_character(*pStart)) {
      pStart++;
    } else if (!check_character(*pEnd)) {
      pEnd--;
    } else {
      char temp;
      temp = *pStart;
      *pStart = *pEnd;
      *pEnd = temp;
      pStart++;
      pEnd--;
    }
  }

  return s;
}