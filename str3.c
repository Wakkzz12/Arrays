#include <stdio.h>

void reverse_string(char string[]){
    int length = 0;

    while(string[length] != '\0'){
        length++;
    }

    int i;

    for(i = length - 1; i>= 0; i--){
        printf("%c", string[i]);
    }

    printf("\n");
}
int main(){

    char string[100];

    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);

   printf("Original string: %s ", string);

   printf("Reversed string: ");

   reverse_string(string);

   return 0;
}