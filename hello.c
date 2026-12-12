
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int getDigit(char colour[])
{
    char *colors[] = {
        "black", "brown", "red", "orange",
        "yellow", "green", "blue", "violet",
        "grey", "white"
    };

    for (int i = 0; i < 10; i++)
    {
        if (strcmp(colour, colors[i]) == 0)
            return i;
    }

    return -1;
}

double getMultiplier(char colour[])
{
    int digit = getDigit(colour);

    if (digit >= 0)
    {
        double multiplier = 1;

        for (int i = 0; i < digit; i++)
            multiplier *= 10;

        return multiplier;
    }

    if (strcmp(colour, "gold") == 0)
        return 0.1;

    if (strcmp(colour, "silver") == 0)
        return 0.01;

    return -1;
}

int main()
{
    char c1[20], c2[20], c3[20], c4[20];

    int d1, d2;
    double multiplier, resistance;

    printf("Enter 4 resistor colours:\n");
    scanf("%19s %19s %19s %19s",
          c1, c2, c3, c4);
    char *colours[] = {c1, c2, c3, c4};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; colours[i][j]; j++)
        {
            colours[i][j] =
                tolower((unsigned char)colours[i][j]);
        }
    }

    d1 = getDigit(c1);
    d2 = getDigit(c2);

    multiplier = getMultiplier(c3);

    if (d1 == -1 || d2 == -1 || multiplier == -1)
    {
        printf("Invalid colour!\n");
        return 0;
    }


    resistance = (d1 * 10 + d2) * multiplier;

    printf("%.2f Ohms\n", resistance);

    return 0;
}
