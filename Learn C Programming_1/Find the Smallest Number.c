#include <stdio.h>

int main() {

  int n1, n2, n3;

  // Get input value for n1, n2, and n3
  scanf("%d %d %d", &n1, &n2, &n3);

  // 1 (true) if n3 is smaller than n1 and n3 is smaller than n2

  // 0 (false) if either n3 < n1 or n3 < n2 is false
  int result = (n3 < n1) && (n3 < n2);
  printf("%d", result);
  
  return 0;
}