#include <stdio.h>

struct Rectangle {
  int length;
  int breadth;
};

// function definition
void findPerimeter(struct Rectangle rect1) {
  int perimeter = 2 * (rect1.length + rect1.breadth);
  printf("%d", perimeter);
}

int main() {

  // declare struct variable
  struct Rectangle rect1;

  // get input value for length and breadth of rect
  scanf("%d %d", &rect1.length, &rect1.breadth);

  // function call
  findPerimeter(rect1);

  return 0;
}