#include <stdio.h>

// Function to calculate the factorial of a number
int factorial(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Function to calculate binomial coefficient C(n, k)
int binomialCoeff(int n, int k) {
    return factorial(n) / (factorial(k) * factorial(n - k));
}

int main() {
    int rows, i, j;
    
    // Prompt the user for the number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    
    // Generate Pascal's triangle
    for (i = 0; i < rows; i++) {
        // Print spaces for alignment
        for (j = 0; j < rows - i - 1; j++) {
            printf(" ");
        }
        
        // Print the numbers in the current row
        for (j = 0; j <= i; j++) {
            printf("%d ", binomialCoeff(i, j));
        }
        printf("\n");
    }
    
    return 0;
}
