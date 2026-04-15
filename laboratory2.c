#include <stdio.h>

int countNum(int x, int y) {
    int count = 0;
    while (x > 0) {
        if (x % 10 == y) {
            count++;
        }
        x = x / 10;
    }
    return count;
}

void is_Anagram(int x, int y) {
    int is_anagram = 1;

    for (int digit = 0; digit < 10; digit++) {
        if (countNum(x, digit) != countNum(y, digit)) {
            is_anagram = 0;
            break;
        }
    }

    if (is_anagram) {
        printf("TRUE.\n");
    } 
    else {
        printf("FALSE.\n");
    }
}

int main() {
    int x, y;

    printf("Enter the value of X: ");
    scanf("%d", &x);

    printf("Enter the value of Y: ");
    scanf("%d", &y);

    is_Anagram(x, y);

    return 0;
}