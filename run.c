#include <stdio.h>

int main()
{
    int light, button;

    printf("1.RED  2.YELLOW  3.GREEN\n");
    printf("Enter light: ");
    scanf("%d", &light);

    printf("Pedestrian button (1/0): ");
    scanf("%d", &button);

    switch(light)
    {
        case 1:
            printf("Next: GREEN");
            break;

        case 2:
            printf("Next: RED");
            break;

        case 3:
            if(button == 1)
                printf("Pedestrian Crossing: Next YELLOW");
            else
                printf("Next: YELLOW");
            break;

        default:
            printf("Invalid Light");
    }

    return 0;
}