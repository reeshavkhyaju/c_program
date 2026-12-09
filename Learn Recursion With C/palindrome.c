#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool check_palindrome(char *text) {

    int len = strlen(text);

    // if the string is empty or contains a single character,
    // the string is a palindrome
    if (len == 0 || len == 1) {
        return true;
    }

    // check if the first and last characters are the same
    if (text[0] == text[len - 1]) {

        char subtext[len - 1];

        // copy text string to subtext string by
        // excluding first and last characters
        strncpy(subtext, text + 1, len - 2);

        // ensure the new substring is null-terminated
        subtext[len - 2] = '\0';

        return check_palindrome(subtext);
    }
    else {
        return false;
    }
}

int main() {

    bool result = check_palindrome("level");
    printf("%s", result ? "Palindrome" : "Not Palindrome");

    return 0;
}