#include <stdio.h>

int main() {

  // Initial value of total is 0
  int total = 0;
  int num;

  // The condition of the loop is always true
  // The only way to end this loop is using break
  while (1) {

    // Take input value for num
    scanf(" %d", &num);

    // If user enters 0 or negative number, end the loop
    if (num <= 0) {
      break;
    }

    // Add the value of num to total
    total = total + num;
  }
  
  printf("%d", total);

  return 0;
}