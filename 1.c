#include <stdio.h>

int main() {
    int arr[5]; // Declare an array of 5 integers

    printf("Enter elements of the array: \n");

    // Reading 5 integers into the array using a loop
    for (int i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]); // Use &arr[i] to access the i-th element of the array
    }

    printf("Elements entered are: ");

    // Displaying the array elements
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]); // Print each element of the array
    }
    printf("\n");

    return 0;
}
