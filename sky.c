#include <stdio.h>

// Function to retrieve the Nth number in the sequence
int findNth(int n) {
    return (n * n) + 2;
}

int main() {
    int n;
    char choice;

    do {
        printf("Enter the Nth element do you want to retrieve: ");
        scanf("%d", &n);

        if (n < 1) {
            printf("Please enter a valid position (N should be greater than or equal to 1).\n");
            continue;
        }

        printf("The %dth number in the sequence is: %d\n", n, findNth(n));

        // Ask the user if they want to continue
        printf("Do you want to find another number? (y/n): ");
        scanf(" %c", &choice); 

    } while (choice == 'y' || choice == 'Y');

    printf("Program terminated.\n");
    return 0;
}
