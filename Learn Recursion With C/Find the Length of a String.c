#include <stdio.h>

int find_length(const char *text, int index) {

    // if a text has no characters, its length is 0
    if (text[index] == '\0') {
        return 0;
    }
    
    // argument is a string from the
    // second character to the last character
    return find_length(text, index + 1) + 1;
}

int main() {

    char text[100]; 
    scanf("%[^\n]s", text); 

    int result = find_length(text, 0);
    printf("%d", result);

    return 0;
}