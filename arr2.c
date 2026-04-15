#include <stdio.h>

void duplicate_checker(int array[],int size);

int main(){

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

void duplicate_checker(int array[], int size){
    int duplicate = 0;
    
    for(int i = 0; i < size; i++){
        for(int j = i + 1; j < size ; j++){
            if(array[i] == array[j]){
                printf("%d ", array[i]);

            }
            }
        }
    }

