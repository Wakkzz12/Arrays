#include <stdio.h>
int countNum(int num) {
    int count = 0;
    while (num > 0) {
        count++;
        num = num / 10;
    }
    return count;
}
int main(){

    int num;


    printf("Enter num: ");
    scanf("%d", &num);

    printf("%d", countNum(num));

    return 0;
}