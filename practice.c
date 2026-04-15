#include <stdio.h>

int perNum(int num){

    int sum = 0;

    for(int i = 1; i < num; i++){
        if(num % i == 0){
            sum = sum + i;
        }
    }

    return sum;
}
int main(){

    int num;


    printf("Enter num: ");
    scanf("%d", &num);


    if(num == perNum(num)){
        printf("Perfect Number.");
    }
    else{
        printf("FALSE.");
    }

    return 0;
}