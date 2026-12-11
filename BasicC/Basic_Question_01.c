#include "stdio.h"

// Convert the Ferhreheit

int convertFehrenheit(int cel) {
  int f = cel * 9 / 5 + 32;
  return f;
}

int main() {
  int cel = 25;
  int f = convertFehrenheit(cel);
  printf("%d Celsius = %d Fehrenheit", cel, f);
  return 0;
}