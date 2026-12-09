#include <stdio.h>
#include <math.h>

int main() {

  int num;
  scanf("%d", &num);

  double cubeRoot = cbrt(num);

  printf("%.2lf", cubeRoot);

  return 0;
}