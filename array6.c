#include <stdio.h>

// Function to interchange odd and even elements of an array
void interchange(int arr[], int size) {
    int i, temp;

    // Ensure we only swap pairs, so we stop at size - 1
    for (i = 0; i < size - 1; i += 2) {
        // Swap arr[i] and arr[i+1]
        temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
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

    // Interchange odd and even elements
    interchange(arr, size);

    // Output the modified array
    printf("Array after interchanging odd and even elements:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
