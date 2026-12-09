#include <stdio.h>

int main() {

  int number;
  scanf("%d", &number);

  switch(number) {

    // Cases to find odd number
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
      printf("Odd Number");
      break;
    
    // Cases to find even number
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
      printf("Even Number");
      break;

    default:
      printf("Invalid Number");
  }

return 0;
}