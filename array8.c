#include <stdio.h>

// Function to rearrange array with even-indexed elements first, followed by odd-indexed
void rearrange(int arr[], int size) {
    int result[size]; // Temporary array to store the rearranged elements
    int evenPos = 0, oddPos = (size + 1) / 2; // Two pointers for even and odd positions

    // First fill the even-indexed elements
    for (int i = 0; i < size; i += 2) {
        result[evenPos++] = arr[i];
    }

    // Then fill the odd-indexed elements
    for (int i = 1; i < size; i += 2) {
        result[oddPos++] = arr[i];
    }

    // Copy the result array back to the original array
    for (int i = 0; i < size; i++) {
        arr[i] = result[i];
    }
}

int main() {
    int i, size;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size]; // Declare array of given size

    // Input elements of the array
    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Rearrange array with even-indexed elements first, followed by odd-indexed
    rearrange(arr, size);

    // Output the modified array
    printf("Array after rearranging:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
