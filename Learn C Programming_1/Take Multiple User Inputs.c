#include <stdio.h>

int main() {
    
    int number1;
    double number2;

    scanf("%d %lf", &number1, &number2);
  
    printf("%d", number1);
    printf("\n%.2lf", number2);
  
    return 0;
}