#include <stdio.h>

int main() {

  // Create an array
  double numbers[4] = {3.5, 8.9, 1.6, -4.8};

  // Access array using loop
  for (int i = 0; i < 4; ++i) {

    printf("%.2lf\n", numbers[i]);
  }

  return 0;
}