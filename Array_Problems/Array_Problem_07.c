// Multiplication of Two Matrix
#include "stdio.h"
#include <stdio.h>
#define MAX 50

int main() {
  int A[MAX][MAX], B[MAX][MAX];
  int product[MAX][MAX];

  // Taking order of Matrix A
  int arow, acol;
  printf("Please Enter the Rows and Columns of matrix A: ");
  scanf("%d %d", &arow, &acol);
  // Taking the values of Matrix A
  for (int i = 0; i < arow; i++) {
    for (int j = 0; j < acol; j++) {
      printf("Enter the a[%d][%d] value: ", i, j);
      scanf("%d", &A[i][j]);
    }
  }
  // Taking order of Matrix B
  int brow, bcol;
  printf("Please Enter the Rows and Columns of matrix B: ");
  scanf("%d %d", &brow, &bcol);
  // Taking the values of Matrix A
  for (int i = 0; i < brow; i++) {
    for (int j = 0; j < bcol; j++) {
      printf("Enter the a[%d][%d] value: ", i, j);
      scanf("%d", &B[i][j]);
    }
  }

  // Doing Matrix Multiplication.
  // Checking if acol == brow
  if (acol != brow) {
    printf("For Matrix Multiplication Column of Matrix A should be Equalt ot "
           "Matrix B");
  } else {
    // Performing Matrix Multiplication
    for (int i = 0; i < arow; i++) {
      for (int j = 0; j < bcol; j++) {
        int sum = 0;
        for (int k = 0; k < brow; k++) {
          sum += (A[i][k] + B[k][j]);
        }
        product[i][j] = sum;
      }
    }

    // Returning the Product Matrix
    printf("Order of Resultant Matrix %dx%d\n", acol, brow);
    for (int i = 0; i < acol; i++) {
      for (int j = 0; j < brow; j++) {
        printf("%d \t", product[i][j]);
      }
      printf("\n");
    }
  }
  return 0;
}