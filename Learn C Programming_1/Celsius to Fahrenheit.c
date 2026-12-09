#include <stdio.h>

int main() {

    double celsius;
    double fahrenheit;
  
    scanf("%lf", &celsius);

    fahrenheit = (celsius * 1.8) + 32;
    printf("%.2lf", fahrenheit);

    return 0;
}