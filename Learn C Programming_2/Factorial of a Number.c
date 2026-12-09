#include <stdio.h>

int computeFactorial(int n) {

  int factorial = 1;

  // Compute factorial
  for (int i = 1; i <= n; ++i) {

    factorial = factorial * i;
  }

  // Return factorial
  return factorial;
}

int main() {

  // Get user input
  int number;
  scanf("%d", &number);

  int total = computeFactorial(number);
  printf("%d", total);
  
  return 0;
}