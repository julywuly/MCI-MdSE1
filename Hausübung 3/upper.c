#include <stdio.h>

int main(void) {
    char text[50];

    // Read a string with a maximum of 49 characters
    scanf("%49[^\n]", text);

    // Convert lowercase letters to uppercase
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = text[i] - ('a' - 'A');
        }
    }

    // Print string
    printf("%s\n", text);

    return 0;
}