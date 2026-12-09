#include <stdio.h>

int main() {

  int n;
  scanf("%d", &n);

  // Iterate i from 1 to n (n should be inclusive)
  for (int i = 1; i <= n; ++i) {

    // If i is an odd number, print it
    if(i % 2 != 0) {
      printf("%d\n", i);
    }
  }

  return 0;
}