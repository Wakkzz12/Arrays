#include <stdio.h>

int isPryme(int num){

    if(num <= 1){
        return 0;
    }

    for(int i = 2; i * i < num; i++){
        if(num % i == 0){
            return 1;
        }
    }

    return 0;

}
int main(){

    int num;


    printf("Enter num: ");
    scanf("%d", &num);

    printf("%d", isPryme(num));

    return 0;
}