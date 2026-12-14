#include <stdio.h>

void countFrequency(char *text) {
    int frequency[128] = {0};

    // Count the frequency of each character
    while (*text != '\0') {
        unsigned char character = (unsigned char) *text;

        if (character < 128) {
            frequency[character]++;
        }

        text++;
    }

    // Print characters in ascending ASCII order
    for (int i = 0; i < 128; i++) {
        if (*(frequency + i) > 0) {
            printf("Zeichen: '%c' - Häufigkeit: %d\n",
                   i, *(frequency + i));
        }
    }
}

int main(int argc, char *argv[]) {
    // Check if a command-line argument was provided
    if (argc < 2) {
        printf("Error: Please provide a string!\n");
        return 1;
    }

    // Count and print
    countFrequency(*(argv + 1));

    return 0;
}
