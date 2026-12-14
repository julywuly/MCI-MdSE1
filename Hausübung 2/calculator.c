#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int main(int argc, char *argv[]) {

    /*
     * The program expects three command-line arguments:
     *   1. First number
     *   2. Operator (+, -, *, /)
     *   3. Second number
     */

    if (argc != 4) {
        fprintf(stderr,
                "Error: Usage: ./calculator <number1> <operator> <number2>\n");
        return 1;
    }

    /*
     * Convert the first and third command-line arguments
     * from strings to integers.
     */
    int num1 = atoi(argv[1]);
    int num2 = atoi(argv[3]);

    /*
     * The operator is stored as the first character
     * of the second command-line argument.
     */
    char operation = argv[2][0];

    /*
     * Execute the requested arithmetic operation
     * and print the result.
     */
    switch (operation) {

        case '+':
            printf("%d\n", add(num1, num2));
            break;

        case '-':
            printf("%d\n", subtract(num1, num2));
            break;

        case '*':
            printf("%d\n", multiply(num1, num2));
            break;

        case '/':
            printf("%d\n", divide(num1, num2));
            break;

        default:
            fprintf(stderr,
                    "Error: Unsupported operator. Use +, -, * or /.\n");
            return 1;
    }

    return 0;
}