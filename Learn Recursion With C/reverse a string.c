#include <stdio.h>

void reverse(char* text, int index) {

    // base condition
    if (text[index] == '\0') {
        return;
    }

    // recursive call
    reverse(text, index + 1);

    printf("%c", text[index]);
}

int main() {

    reverse("Vibe", 0);
    return 0;
}