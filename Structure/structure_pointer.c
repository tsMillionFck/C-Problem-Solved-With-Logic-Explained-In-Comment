#include "stdio.h"

typedef struct co_od {
  int x;
  int y;
} coXY;

int main() {
  coXY person = {10, 20};
  struct co_od *p = &person;
  printf("X: %d\nY: %d\n", p->x, p->y);

  // modifying the struct element by taking input from use
  printf("Enter 2 number: ");
  scanf("%d %d", &p->x, &p->y);

  printf("X: %d\nY: %d", p->x, p->y);
  return 0;
}