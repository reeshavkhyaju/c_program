#include <stdio.h>

int main() {

  int age;

  scanf("%d", &age);

  if (age >= 18) {
    printf("The person can vote");
  }

  else {
    printf("The person cannot vote");
  }

  return 0;
}