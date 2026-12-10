#include <stdio.h>

int main() {

  // first matrix
  int A[3][2] = {
    {9, 8}, {12, 21}, {32, 36}
  };

  // second matrix
  int B[3][2] = {
    {4, 5}, {10, 12}, {20, 19}
  };

  // matrix to store the sum
  int difference[3][2];

  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 2; ++j) {

      // difference of [i][j] elements of A and B is
      // stored in [i][j] position of difference
      difference[i][j] = A[i][j] - B[i][j];
    }
  }

  // print the difference matrix
  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 2; ++j) {
      printf("%d ", difference[i][j]);
    }

    // to print elements in rows and columns format
    printf("\n");
  }

  return 0;
}