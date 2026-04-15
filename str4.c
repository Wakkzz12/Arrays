#include <stdio.h>

void is_Anagram();

int main(){

    char string1[50];
    char string2[50];
    int elements[100] = {0};

    printf("Enter string for string 1: ");
    fgets(string1, sizeof(string1), stdin);

    printf("Enter string for string 2: ");
    fgets(string2, sizeof(string2), stdin);

    is_Anagram(string1, string2, elements);


    return 0;
}

void is_Anagram(char string1[], char string2[], int elements[]){

    for(int i = 0; string1[i] != '\0'; i++){
        elements[string1[i]]++;
    }

    for(int i = 0; string2[i] != '\0'; i++){
        elements[string2[i]]--;
    }

    for(int i = 0; i < 100; i++){
        if(elements[i] != 0){
            printf("Not anagram!");
            return;
        }
    }

    printf("Is Anagram!");

}