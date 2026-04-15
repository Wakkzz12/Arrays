#include <stdio.h>

// Function prototype for duplicate_checker
void duplicate_checker(int array[], int size);

int main() {
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int array[size];

    printf("Enter %d elements of the array: ", size);

    for (int i = 0; i < size; i++) {
        scanf("%d", &array[i]);
    }

    duplicate_checker(array, size);

    printf("\n");

    return 0;
}

// Function to find and print unique duplicate elements
void duplicate_checker(int array[], int size) {
    // Use a flag array to mark duplicates
    int visited[size];
    for (int i = 0; i < size; i++) {
        visited[i] = 0; // Initialize all elements as not visited
    }

    // Iterate through each element of the array
    for (int i = 0; i < size - 1; i++) {
        if (visited[i] == 1) {
            continue; // Skip if array[i] is already visited as part of a duplicate
        }

        int isDuplicate = 0; // Flag to check if array[i] is a duplicate

        // Check against every other element
        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j]) {
                if (!isDuplicate) {
                    // Print the first occurrence of the duplicate
                    printf("%d ", array[i]);
                    isDuplicate = 1;
                }
                visited[j] = 1; // Mark array[j] as visited
            }
        }
        visited[i] = 1; // Mark array[i] as visited
    }
}
