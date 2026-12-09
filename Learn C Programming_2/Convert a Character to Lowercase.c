#include <stdio.h>
#include <ctype.h>

int main() {

  char alphabet;
  scanf("%c", &alphabet);

  // Convert the alphabet to lowercase
  char lower = tolower(alphabet);
  printf("%c", lower); 

  return 0;
}