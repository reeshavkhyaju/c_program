#include <stdio.h>
#include <string.h>

int main() {

  char text[] = "Programiz is fun";

  for (int i = 0; i < strlen(text); ++i) {
    printf("%c", text[i]);
  }

  return 0;
}