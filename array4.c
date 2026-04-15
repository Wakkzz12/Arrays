#include <stdio.h>

// Global variables
int size;
int arr[100];
int index_saver[100]; // To store original indices

// Function to sort an array using bubble sort algorithm
void array_sorting(){
    // Initialize original indices
    for (int i = 0; i < size; i++){
        index_saver[i] = i;
    }

    // Bubble sort to sort the array
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size - i - 1; j++){
            if (arr[j] > arr[j + 1]) {
                // Swap elements in arr
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                // Swap corresponding indices in index_saver
                temp = index_saver[j];
                index_saver[j] = index_saver[j + 1];
                index_saver[j + 1] = temp;
            }
        }
    }
}

int main() {


    printf("Enter the size of the array: ");
    scanf("%d", &size);

    // Check if the user has entered a valid size
    if (size <= 0 || size > 100) {
        printf("Invalid size. Please enter a positive integer less than or equal to 100.\n");
        return 1;
    }

    printf("Enter the elements of your array: ");

    // Check if the user has entered the correct number of elements
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Please enter integers only.\n");
            return 0;
        }
    }

    printf("Original Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    array_sorting();

    printf("\nSorted elements of your array: \n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    for (int i = 0; i < size; i++) {
        printf("Element %d is found at index %d\n", arr[i], index_saver[i]);
    }

    return 0;
}
