#include <stdio.h>

int main() {

  int primeNumbers[5] = {2, 3, 5, 7, 11};

  // get input value
  int number;
  scanf("%d", &number);

  int* pn = &number;

  // loop to access each array element
  for (int i = 0; i < 5; ++i) {
    *(primeNumbers + i) = *(primeNumbers + i) * *pn;
  }

  // print the array
  for (int i = 0; i < 5; ++i) {
    printf("%d\n", *(primeNumbers + i));
  }

  return 0;
}