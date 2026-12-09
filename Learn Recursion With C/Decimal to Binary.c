#include <stdio.h>

void find_binary(int decimal) {

    if (decimal == 0) {
        return;
    }
    
    // recursively divide decimal by 2
    find_binary(decimal / 2);

    // print the remainder 
    printf("%d", decimal % 2);
}

int main() {

    find_binary(6);
    return 0;
}