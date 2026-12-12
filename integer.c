
#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, sum = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;

    while(temp != 0)
    {
        digit = temp % 10;

        count++;
        sum = sum + digit;
        reverse = reverse * 10 + digit;

        temp = temp / 10;
    }

    printf("\nNumber of digits = %d", count);
    printf("\nSum of digits = %d", sum);
    printf("\nReverse = %d", reverse);

    if(num == reverse)
        printf("\nPalindrome Number");
    else
        printf("\nNot a Palindrome");

    return 0;
}
