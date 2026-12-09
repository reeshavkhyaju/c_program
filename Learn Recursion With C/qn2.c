#include <stdio.h>

void greet(char* name) {
    
    printf("Hello %s\n", name);
    
    return; 
    
    printf("Next statement\n");     
}

int main() {
 
    greet("Mia");
    return 0;    
}

// Output: Hello Mia