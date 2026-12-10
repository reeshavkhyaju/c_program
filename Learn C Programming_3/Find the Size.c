#include <stdio.h>

enum Size {
  Small,
  Medium,
  Large
};

int main() {

  enum Size size = Small;

  switch (size) {
  case Small:
    printf("SMALL");
    break;
  case Medium:
    printf("MEDIUM");
    break;
  case Large:
    printf("LARGE");
    break;
  }

  return 0;
}