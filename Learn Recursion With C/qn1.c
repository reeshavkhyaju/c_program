#include <stdio.h>

// create the calculate_average() function
double calculate_average(int mark1, int mark2, int mark3) {
    return (mark1 + mark2 + mark3) / 3.0;
}

int main() {

    // declare variables to store marks
    int mark1, mark2, mark3;

    // take user input for marks
    scanf("%d %d %d", &mark1, &mark2, &mark3);

    // call the function with arguments mark1, mark2, and mark3
    double average_marks = calculate_average(mark1, mark2, mark3);

    printf("%.2f", average_marks);

    return 0;
}