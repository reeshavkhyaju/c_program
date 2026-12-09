#include <stdio.h>

int main() {

    int distance = 135;
    printf("%d", distance);

    int newDistance = 429;

    distance = newDistance;
    printf(" ");
    printf("%d", distance);

    return 0;
}