#include "ctype.h"
#include "string.h"
#include <stdio.h>

int vowel_check(char s) {

  char vowel[6] = "aeiou";
  char *p1;
  for (p1 = vowel; *p1 != '\0'; p1++) {
    if (tolower(s) == *p1) {
      return 1;
    }
  }
  return 0;
}

void swap_pointer(char *c1, char *c2) {
  char temp = *c1;
  *c1 = *c2;
  *c2 = temp;
}
char *reverseVowels(char *s) {
  int len = strlen(s);

  int (*pvCheck)(char) = &vowel_check;
  void (*pSwap)(char *, char *) = &swap_pointer;
  char *p1 = s;
  char *p2 = s + len - 1;

  while (p1 < p2) {
    if (!pvCheck(*p1)) {
      p1++;
    } else if (!pvCheck(*p2)) {
      p2--;
    } else {
      pSwap(p1, p2);
      p1++;
      p2--;
    }
  }

  return s;
}