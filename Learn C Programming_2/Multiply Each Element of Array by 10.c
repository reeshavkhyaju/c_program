#include <stdio.h>

int main() {

  // An array of numbers
  int numbers[4] = {43, 78, 23, 45};

  // Declare new array of the same size
  int newNumbers[4];

  // Loop through each element of numbers
  for (int i = 0; i < 4; ++i) {
    newNumbers[i] = numbers[i] * 10;
  }
  
  // Print the new array
  for (int i = 0; i < 4; ++i) {
    printf("%d\n", newNumbers[i]);
  }

  return 0;
}