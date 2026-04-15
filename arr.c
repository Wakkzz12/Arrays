#include <stdio.h>
int array[10] = {};
int size = sizeof(array) / sizeof(array[0]);

// Function to perform bubble sort
void bubbleSort() {
    int i, j;
    for (i = 0; i < size - 1; i++) {
        // Last i elements are already in place
        for (j = 0; j < size - i - 1; j++) {
            // Swap adjacent elements if they are in the wrong order
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

int main() {
    
    printf("Enter 10 elements for the array: ");
    for(int i = 0; i < size; i++){
        scanf("%d", &array[i]);
    }

    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    // Perform bubble sort
    bubbleSort(array, size);

    printf("Sorted array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}
