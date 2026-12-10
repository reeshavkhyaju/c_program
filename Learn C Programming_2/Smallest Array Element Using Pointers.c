#include <stdio.h>

int main() {

  // an array of numbers
  int numbers[5] = {55, 64, 75, 80, 65};

  // assign the first value of the array to the smallest variable
  int smallest = *numbers;

  // iterate each element of the array
  // if ith element is smaller than smallest
  // assign that element to smallest
  for (int i = 1; i < 5; ++i) {
    if (smallest > *(numbers + i)) {
      smallest = *(numbers + i);
    }
  }

  printf("%d", smallest);

  return 0;
}