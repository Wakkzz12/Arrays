#include <stdio.h>

int main(){
    char name[50];
    int count = 0;

    printf("Enter a word: ");
    scanf("%[^\n]s", name);

    while(name[count] != '\0'){
        count++;
    }

    printf("The length of the inputted string is: %d ", count);

    return 0;

}