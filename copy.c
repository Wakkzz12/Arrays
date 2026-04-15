#include <stdio.h>

int array1[10];
int array2[3];
int size1 = 10;
int size2 = 3;

void find_series() {
    int count = 0;

    for (int i = 0; i <= size1 - size2; i++) {
        int series = 1; // Assume there's a match until proven otherwise

        for (int j = 0; j < size2; j++) {
            if (array1[i + j] != array2[j]) {
                series = 0;
                break;
            }
        }

        if (series == 1) {
            count++;
        }
    }

    if (count > 0) {
        printf("The second series found in the first series %d time(s)!\n", count);
    } else {
        printf("The second series was not found in the first series!\n");
    }
}

int main() {

    
    printf("Enter 10 elements for your first array: \n");
    for (int i = 0; i < size1; i++) {
        scanf("%d", &array1[i]);
    }

    printf("Enter 3 elements for your second array: \n");
    for (int i = 0; i < size2; i++) {
        scanf("%d", &array2[i]);
    }

    find_series();

    return 0;
}
