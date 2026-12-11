// Replace ___ with your code
#include <stdio.h>

// create a function that checks if a number is prime or not
// Hint: Look into the question description for the working of function
void isPrime(int number) {
    int flag = 0;

    for (int i = 2; i < number; ++i) {
        if (number % i == 0) {
            flag = 1;
            break;
        }
    }

    if (flag == 0 && number > 1) {
        printf("%d\n", number);
    }
}

int main() {

    int x, y;
    scanf("%d %d", &x, &y);

    // run the loop from x to y
    // for each iteration of loop call isPrime()
    for (int i = x; i <= y; ++i) {
        isPrime(i);
    }

    return 0;
}
