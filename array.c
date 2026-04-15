#include <stdio.h>

int array[10] = {};
int size = sizeof(array) / sizeof(array[0]);


void array_sorting(){
    int i, j;
    for(i = 0; i < size - 1; i++){
        for(j = 0; j < size - i - 1; j++){
            if(array[j] > array[j + 1]){
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

    printf("\n");
}

int main(){

    printf("Enter the elements of your array: ");
    
    for(int i = 0; i < size; i++){
        scanf("%d", array[i]);
    }

    array_sorting();

    printf("Sorted elements of the array are: ");

    for(int i = 0; i < size; i++){
        printf("%d", array[i]);
    }
    
    printf("\n");

    return 0;
}
