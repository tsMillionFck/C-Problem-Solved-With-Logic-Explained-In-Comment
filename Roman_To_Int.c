#include "stdio.h"
#include "string.h"

int romanToInt(char *s) {
  int val = 0;
  int sum = 0;
  int i = 0;

  while (i != strlen(s)) {
    char ch = s[i]; // I

    if (s[i] == 'I' && s[i + 1] == 'V') {
      sum += 4;
      i = i + 2;
      continue;
    } else if (s[i] == 'I' && s[i + 1] == 'X') {
      sum += 9;
      i = i + 2;
      continue;
    } else if (s[i] == 'X' && s[i + 1] == 'L') {
      sum += 40;
      i = i + 2;
      continue;
    } else if (s[i] == 'X' && s[i + 1] == 'C') {
      sum += 90;
      i = i + 2;
      continue;
    } else if (s[i] == 'C' && s[i + 1] == 'D') {
      sum += 400;
      i = i + 2;
      continue;
    } else if (s[i] == 'C' && s[i + 1] == 'M') {
      sum += 900;
      i = i + 2;
      continue;
    }
    switch (ch) {
    case 'I':
      val = 1;
      sum += val;
      break;
    case 'V':
      val = 5;
      sum += val;
      break;
    case 'X':
      val = 10;
      sum += val;
      break;
    case 'L':
      val = 50;
      sum += val;
      break;
    case 'C':
      val = 100;
      sum += val;
      break;
    case 'D':
      val = 500;
      sum += val;
      break;
    case 'M':
      val = 1000;
      sum += val;
      break;
    }
    i++;
  }

  return sum;
}