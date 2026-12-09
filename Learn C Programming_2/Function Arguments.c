#include <stdio.h>

void doubleMe(int number){
    int result = 2 * number;

    printf("%d\n", result);
}

int main() {
    // Call the function with a parameter 5.
    doubleMe(5);

    // Call the function with a parameter 10
    doubleMe(10);
    
    // Call the function with a parameter 100
    doubleMe(100);

    return 0;
}