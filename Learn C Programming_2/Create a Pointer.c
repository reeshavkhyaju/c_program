#include <stdio.h>

int main() {

  // create a variable
  int number = 32;

  // create a pointer variable
  int* pt;

  // assign address to pointer
  pt = &number;
  
  printf("%p", pt);
  
  return 0;
}