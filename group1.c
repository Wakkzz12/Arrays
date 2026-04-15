#include <stdio.h>

int numChecker(int num){

    if(num % 2 == 0){
        return 0;
    }
    else{
        return 1;
    }


}
int main(){

    int num;

    printf("Enter num: ");
    scanf("%d", &num);

    printf("%d", numChecker(num));



    return 0;
}