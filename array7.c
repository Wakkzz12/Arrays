#include <stdio.h>

int main() {
    int numbers[25];  // Array to hold 25 numbers
    int positiveCount = 0, negativeCount = 0, evenCount = 0, oddCount = 0;
    int i;

    // Input 25 numbers from the user
    printf("Enter 25 integers:\n");
    for (i = 0; i < 25; i++) {
        scanf("%d", &numbers[i]);
    }

    // Count positive, negative, even, and odd numbers
    for (i = 0; i < 25; i++) {
        if (numbers[i] > 0) {
            positiveCount++;
        } else if (numbers[i] < 0) {
            negativeCount++;
        }

        if (numbers[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    // Output the counts
    printf("Number of positive numbers: %d\n", positiveCount);
    printf("Number of negative numbers: %d\n", negativeCount);
    printf("Number of even numbers: %d\n", evenCount);
    printf("Number of odd numbers: %d\n", oddCount);

    return 0;
}
