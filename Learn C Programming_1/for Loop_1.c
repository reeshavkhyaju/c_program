#include <stdio.h>

int main() {

  // Get integer input from the user
  int n;
  scanf("%d", &n);

  // Create multiplication table from 6 to 9
  for (int i = 6; i <= 9; ++i) {

    int product = n * i;
    printf("%d times %d is %d\n", n, i, product);
  }

  return 0;
}