#include <stdio.h>

int nthTerm(int n) {
    if (n == 1 || n == 2) {
        return 1;
    }

    int a = 1, b = 1, c = 2, res;

    for (int i = 4; i <= n; i++) {
        res = a + b + c;
        a = b;
        b = c;
        c = res;
    }

    return c;
}

int main() {
    int n;
    char choice;

    do {
        printf("Enter the Nth term for the sequence (1, 1, 2, 4, 7, 13, 24, ...): ");
        scanf("%d", &n);

        if (n < 1) {
            printf("User must enter positive integers only!!\n");
            continue;
        }

        printf("The %dth term in the sequence is: %d\n", n, nthTerm(n));

        printf("Do you want to continue to input Nth term to find? (y for yes and n for no): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Program Terminated! Goodbye!\n");

    return 0;
}
