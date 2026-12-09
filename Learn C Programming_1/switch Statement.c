#include <stdio.h>

int main() {

    int meal_type;

    // Input: Get an integer from 1 to 3
    scanf("%d", &meal_type);

    // Switch case to determine meal type
    switch (meal_type) {

      case 1:
        printf("Breakfast\n");
        break;

      case 2:
        printf("Lunch\n");
        break;

      case 3:
        printf("Dinner\n");
        break;

      default:
        printf("Invalid Input\n");
    }

    return 0;
}