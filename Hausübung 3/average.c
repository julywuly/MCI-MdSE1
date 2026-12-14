#include <stdio.h>

// Calculate the average and variance of an int array
void static calculate(const int array[], int n, double *average, double *variance) {
    double sum = 0.0;

    // Calculate the sum of all elements
    for (int i = 0; i < n; i++) {
        sum += array[i];
    }

    // Calculate the average
    *average = sum / n;

    double squaredDifferences = 0.0;

    // Calculate the sum of squared differences
    for (int i = 0; i < n; i++) {
        double difference = array[i] - *average;
        squaredDifferences += difference * difference;
    }

    // Calculate the variance
    *variance = squaredDifferences / n;
}

int main() {
    int n;

    // Ask the user for the number of elements
    printf("Enter the number of elements in your array:\n");

    // Read and validate the array size
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Error: Invalid array size!\n");
        return 1;
    }

    // Create an array with n elements
    int array[n];

    // Read each element of array
    for (int i = 0; i < n; i++) {
        printf("Element #%d:\n", i + 1);

        if (scanf("%d", &array[i]) != 1) {
            printf("Error: Invalid input!\n");
            return 1;
        }
    }

    // Initialize variables
    double average = 0.0;
    double variance = 0.0;

    // Pass the array and the addresses of the result variables
    calculate(array, n, &average, &variance);

    // Print the results with one decimal place
    printf("The average of your array is: %.1f\n", average);
    printf("The variance of your array is: %.1f\n", variance);

    return 0;
}
