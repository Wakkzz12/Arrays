#include <stdio.h>
#include <string.h>

void sortString(char str[]) {
    int n = strlen(str);
    int i, j;
    char temp;

    // Bubble sort to sort characters in the string
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (str[j] > str[j + 1]) {
                // Swap characters
                temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

int main() {
    char str[100];

    // Prompt user to enter a string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character if present
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';

    // Call function to sort the string
    sortString(str);

    // Print the sorted string
    printf("Alphabetical order: %s\n", str);

    return 0;
}
