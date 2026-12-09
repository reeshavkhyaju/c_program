#include <stdio.h>

int main() {

  int n;
  scanf("%d", &n);

  int total = 1;
  int i = 1;

  for (int i = 1; i <= n; ++i) {
    total = total * i;
  }

  printf("%d", total);

  return 0;
}