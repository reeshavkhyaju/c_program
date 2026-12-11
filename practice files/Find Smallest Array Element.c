#include <stdio.h>

int main() {
    // 1. Create an integer array named numbers of size 5
    int numbers[5];

    // 2. Get input values for the array
    for (int i = 0; i < 5; i++) {
        scanf("%d", &numbers[i]);
    }

    // 3. Assign the first element of the array to smallest
    int smallest = numbers[0];

    // 4. Loop from i = 1 to i < 5 to compare elements
    for (int i = 1; i < 5; i++) {
        // 5. Update smallest if the current element is smaller
        if (numbers[i] < smallest) {
            smallest = numbers[i];
        }
    }

    // 6. Print the value of smallest
    printf("%d", smallest);

    return 0;
}
