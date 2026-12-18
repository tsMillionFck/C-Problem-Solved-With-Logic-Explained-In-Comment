#include "ctype.h"
#include "stdio.h"

int check_vowel(char *s) {
  int count = 0;
  char arr[] = "aeiou";
  char *p = s;
  char *p2 = arr;
  for (; *p != '\0'; p++) {
    for (p2 = arr; *p2 != '\0'; p2++) {
      if (tolower(*p2) == tolower(*p)) {
        count++;
      }
    }
  }
  return count;
}

int main() {
  char sentence[] = "The quick brown fox Jumps over the lazy dog";

  printf("%d", check_vowel(sentence));
  return 0;
}