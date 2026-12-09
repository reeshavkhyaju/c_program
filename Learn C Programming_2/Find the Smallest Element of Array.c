#include <stdio.h>

// Function to find the smallest element
int findSmallest(int numbers[5]) {

  int smallest = numbers[0];

  for(int i = 1; i < 5; ++i) {
    if (smallest > numbers[i]) {
      smallest = numbers[i];
    }
  }

  return smallest;
}

int main() {

  // An array of scores
  int numbers[5] = {55, 64, 75, 80, 65};

  // Call the function to find the smallest element
  int smallest = findSmallest(numbers);
  printf("%d", smallest);
  
  return 0;
}