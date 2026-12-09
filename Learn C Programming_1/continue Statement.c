#include <stdio.h>

int main() {

  // Get integer input
  int n;
  scanf("%d", &n);

  for (int i = 1; i <= n; ++i) {

    // If i is even, skip the printing of i
    if (i % 2 == 0) {
      continue;
    }

    printf("%d\n", i);
  }

  return 0;
}