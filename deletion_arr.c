#include <stdio.h>

// Function to remove an element from the array
int removeElement(int arr[], int size, int value) {
    int i, j;
    int found = 0;  // Flag to check if the element was found

    // Iterate through the array
    for (i = 0; i < size; i++) {
        if (arr[i] == value) {
            found = 1;

            // Shift elements to the left
            for (j = i; j < size - 1; j++) {
                arr[j] = arr[j + 1];
            }

            // Decrease the size of the array
            size--;

            // Adjust index to check the next element that shifted to current index
            i--;
        }
    }

    if (!found) {
        printf("Element %d not found in the array.\n", value);
    }

    return size;
}

int main() {
    int arr[100], size, i;
    int numToDelete;

    // Input the size of the array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    // Input the elements of the array
    printf("Enter the elements of the array: ");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Input the number of elements to delete
    printf("Enter the number of elements you want to delete: ");
    scanf("%d", &numToDelete);

    // Input the elements to delete and remove them from the array
    for (i = 0; i < numToDelete; i++) {
        int value;
        printf("Enter the element to delete: ");
        scanf("%d", &value);
        size = removeElement(arr, size, value);
    }

    // Print the modified array
    printf("Array after deletions: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
