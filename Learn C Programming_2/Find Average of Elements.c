#include <stdio.h>

int main() {

  double numbers[5];
  
  // Get array input
  for (int i = 0; i < 5; ++i) {
    scanf("%lf", &numbers[i]);
  }

  // Find the sum of all elements
  double sum = 0.0;
  for (int i = 0; i < 5; ++i) {
    sum = sum + numbers[i];
  }

  // Find the average
  double average = sum / 5;
  printf("%.2lf", average);

  return 0;
}