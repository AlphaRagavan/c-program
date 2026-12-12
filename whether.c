#include <stdio.h>

int main()
{
    float x, y, r, distance;

    printf("Enter point coordinates (x y): ");
    scanf("%f %f", &x, &y);

    printf("Enter radius: ");
    scanf("%f", &r);

    distance = x*x + y*y;

    if(distance < r*r)
        printf("Point is inside the circle");
    else if(distance > r*r)
        printf("Point is outside the circle");
    else
        printf("Point is on the circle");

    return 0;
}