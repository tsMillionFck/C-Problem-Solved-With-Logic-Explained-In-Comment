#include "stdio.h"
// This Problem helps find Compount Interest.

// What is Compound Interest? and How do we find it.
// It's Interest on the Interest
// If we invest 1000 in bank with annual interest rate of 5%, then annually
// interest will increase with 5% of the total

// As total increase every year you get annual interest on that total.

// For Example
// Year 1: 1000 * 5% = 50 (appx) = 1000+50 = 1050
// Year 2: 1050 * 5% = 52.5 = 1050+52.5 = 1102.5
// Year 3: 1102.5 * 5% = 55.125 = 1102.5+55.125 = 1157.625
// And So On...

// So we need a Total, annual Rate and Number of Years to invest
int calculateCompountInterest(float total, float annualRate, int year) {
  if (total == 0) {
    printf("Can't Invest with 0 Balance");
    return 0;
  }

  for (int i = 0; i < year; i++) {
    float comp = total * (annualRate / 100);
    total = total + comp;
    printf("Year: %d\nInterest Rate: %.2f\nTotal: %.2f\n", i + 1, comp, total);
  }

  return 1;
}

int main() {
  float amount = 0;
  int year = 0;
  printf("Please Enter The Amount: ");
  scanf("%f", &amount);
  printf("Please Enter the No of Years: ");
  scanf("%d", &year);
  printf("Interest Rate of 5%% per year.\n");
  calculateCompountInterest(amount, 5, year);
  return 0;
}