#include "stdio.h"

int main() {
  char *message = "C Pointers"; // this is a string literal

  // Using pointer
  for (; *message != '\0'; message++) {
    printf("%c \n", *message);
  }

  printf("\n\n");
  // Using Subscript
  int i = 0;
  char *message2 = "C Pointers";
  while (message2[i] != '\0') {
    printf("%c \n", message2[i]);
    i++;
  }

  return 0;
}