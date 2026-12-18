// A function to read and input with fixed lenght (preventing buffer overflow)

#include <stdio.h>

int getInput(char arr[], int n) {
  int ch, i = 0;
  while ((ch = getchar()) != '\n') {
    if (i < n) {
      arr[i++] = ch;
    }
  }
  arr[i] = '\0';

  return i;
}

int main() {

  char arr[100];
  int n = 50;
  printf("Enter a String: ");
  int res = getInput(arr, n);
  printf("%s, %d", arr, res);
  return 0;
}