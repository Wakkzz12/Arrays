#include <stdio.h>

int yxChecker(int num1, int num2){
    int count = 0;

    while(num1 > 0){
        if(num1 % 10 == num2){
            count++;
        }
        num1 = num1 / 10;
    }

    return count;
}

void isAnagram(int num1, int num2){
    int isAnagram = 1;

    for(int i = 0; i < 10; i++){
        if(yxChecker(num1, i) != yxChecker(num2, i)){
            isAnagram = 0;
        }
    }

    if(isAnagram == 1){
        printf("TRUE.");
    }
    else{
        printf("FALSE.");
    }

}

int main(){

    int num1, num2;

    printf("Enter a number: ");
    scanf("%d", &num1);

    printf("Enter a number: ");
    scanf("%d", &num2);

    isAnagram(num1, num2);

    return 0; 
}