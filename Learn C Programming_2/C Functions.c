#include <stdio.h>

int getProduct(int number1, int number2) {

  int product = number1 * number2;
  return product;
}

int main() {

  int n1, n2;
  scanf("%d %d", &n1, &n2);

  int result = getProduct(n1, n2);
  printf("%d", result);

  return 0;
}