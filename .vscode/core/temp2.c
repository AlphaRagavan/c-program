#include <stdio.h>
int main()
{
    int choice;
    float celsius, fahrenheit, kelvin;
    printf("TEMPERATURE CONVERSION\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Enter Celsius: ");
            scanf("%f", &celsius);
            fahrenheit = (celsius * 9 / 5) + 32;
            printf("Fahrenheit = %.2f F", fahrenheit);
            break;
        case 2:
            printf("Enter Fahrenheit: ");
            scanf("%f", &fahrenheit);
            celsius = (fahrenheit - 32) * 5 / 9;
            printf("Celsius = %.2f C", celsius);
            break;
        case 3:
            printf("Enter Celsius: ");
            scanf("%f", &celsius);
            kelvin = celsius + 273.15;
            printf("Kelvin = %.2f K", kelvin);
            break;
        case 4:
            printf("Enter Kelvin: ");
            scanf("%f", &kelvin);
            celsius = kelvin - 273.15;
            printf("Celsius = %.2f C", celsius);
            break;
        default:
            printf("Invalid Choice");
    }
    return 0;
}