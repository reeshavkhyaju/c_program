#include <stdio.h>

int main() {

  int number;

  // Get integer input from the user
  scanf("%d", &number);

  // Check if number is even or odd
  if (number % 2 == 0) {
    printf("even");
  }

  else {
    printf("odd");
  }
  
  return 0;
}