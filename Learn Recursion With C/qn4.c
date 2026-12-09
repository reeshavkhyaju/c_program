#include <stdio.h>

int calculate_sum(int n) {

    if (n == 1) {
        return 1;
    }
    
    // Before: return calculate_sum(n-1)
    // Now: add n to the return value of recursive call
    return n + calculate_sum(n - 1);
}

int main() {

    int result = calculate_sum(3);
    printf("%d", result); 

    return 0;
}

// Output: 6