#include <stdio.h>

// Function definition
void addNumbers(double n1, double n2) {

  double sum = n1 + n2;

  printf("%.2lf\n", sum);
}

int main() {

  double number1;
  double number2;

  scanf("%lf %lf", &number1, &number2);

  // Function call
  addNumbers(number1, number2);

  return 0;
}