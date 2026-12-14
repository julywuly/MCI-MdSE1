#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    /*
     * Check if the user provided the pyramid height
     * as a command-line argument.
     */
    if (argc != 2) {
        fprintf(stderr,
                "Error: Please provide the pyramid height as a command-line argument.\n");
        return 1;
    }

    // Convert command-line argument to integer
    int height = atoi(argv[1]);

    /*
     * Print the pyramid line by line.
     */
    for (int row = 0; row < height; row++) {
        // Maximum number of characters in the last row + '\0'
        char line[2 * height];

        int index = 0;

        // Add leading spaces
        for (int space = 0; space < height - row - 1; space++) {
            line[index++] = ' ';
        }

        // Add stars
        for (int star = 0; star < 2 * row + 1; star++) {
            line[index++] = '*';
        }

        line[index] = '\0';

        printf("%s\n", line);
    }

    return 0;
}
