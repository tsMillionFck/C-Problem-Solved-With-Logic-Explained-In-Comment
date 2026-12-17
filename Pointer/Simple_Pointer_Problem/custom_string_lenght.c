#include "stdio.h"

int custom_string_lenght(char *s) {
  char *p;
  int count = 0;
  for (p = s; *p != '\0'; p++) {
    count++;
  };

  return count;
}
int main() {
  char stringlen[] = "Taun is the decendent of roman";
  int count = custom_string_lenght(stringlen);
  printf("%d", count);
}