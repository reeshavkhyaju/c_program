#include <stdio.h>

int find_power(int base, int power) {

    // base case
    // base to power 0 is 1
    if (power == 0) {
        return 1;
    }
    
    // recursively call the function with base and power - 1 as arguments
    // multiply the recursive call and the value of base
    return find_power(base, power - 1) * base;
}

int main() {

    // take user input for base and power
    int base, power;
    scanf("%d %d", &base, &power);
    
    // call find_power function
    int result = find_power(base, power);
    printf("%d", result);
    
    return 0;
}