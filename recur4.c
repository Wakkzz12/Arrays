#include <stdio.h>
#include <math.h>

int reverse(int num);
int isPalindrome(int num);


int main()
{
    int num;
    
    printf("Enter any number: ");
    scanf("%d", &num);
    
    if(isPalindrome(num) == 1)
    {
        printf("%d is palindrome number.\n", num);
    }
    else
    {
        printf("%d is NOT palindrome number.\n", num);
    }
    
    return 0;
}


int isPalindrome(int num)
{
    
    if(num == reverse(num))
    {
        return 1;
    }
    
    return 0;
}



int reverse(int num)
{

    static int reversed = 0;

    if (num == 0) {
        return reversed;
    } else {
        reversed = reversed * 10 + num % 10;
        reverse(num / 10);
    }
    return reversed;
}