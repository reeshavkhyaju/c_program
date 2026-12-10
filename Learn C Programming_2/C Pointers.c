#include <stdio.h>

int main() {

  // get input value for x
  int x;
  scanf("%d", &x);

  // assign address of x to pointer
  int* pt = &x;

  // print value of x using pt
  printf("%d", *pt);

  return 0;
}