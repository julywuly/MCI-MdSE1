#include <stdio.h>
#include <stdlib.h>

/*
 * Checks whether a number is prime.
 *
 * Returns:
 *   1 -> if the number is prime
 *   0 -> if the number is not prime
 */
int isPrime(int number) {
    // Numbers smaller than 2 are not prime
    if (number < 2) {
        return 0;
    }

    // Check for divisors from 2 up to sqrt(number)
    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr,
                "Error: Please provide a natural number "
                "as a command-line argument.\n");
        return 1;
    }

    // Convert command-line argument to an integer
    int n = atoi(argv[1]);

    // Counts how many prime numbers have been printed
    int primeCount = 0;

    /*
     * Iterate through all numbers from 1 to n
     * and print the prime numbers.
     */
    for (int currentNumber = 1; currentNumber <= n; currentNumber++) {
        if (isPrime(currentNumber)) {
            printf("%d\t", currentNumber);
            primeCount++;

            /*
             * After every 10 printed prime numbers,
             * start a new line.
             */
            if (primeCount % 10 == 0) {
                printf("\n");
            }
        }
    }

    printf("\n");

    return 0;
}
