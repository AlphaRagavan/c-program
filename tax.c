#include <stdio.h>

int main()
{
    float income, tax;

    printf("Enter annual income: ");
    scanf("%f", &income);

    if(income < 0)
    {
        printf("Invalid income");
    }
    else if(income <= 250000)
    {
        tax = 0;
        printf("Tax = Rs. %.2f", tax);
    }
    else if(income <= 500000)
    {
        tax = (income - 250000) * 0.05;
        printf("Tax = Rs. %.2f", tax);
    }
    else if(income <= 1000000)
    {
        tax = 12500 + (income - 500000) * 0.20;
        printf("Tax = Rs. %.2f", tax);
    }
    else
    {
        tax = 112500 + (income - 1000000) * 0.30;
        printf("Tax = Rs. %.2f", tax);
    }

    return 0;
}