#include <stdio.h>
#include <conio.h>

int main()
{
    int units;

    clrscr();

    printf("Enter number of units:");
    scanf("%d", &units);

    if (units >= 0 && units <= 30)
    {
        printf("Electricity bill amount is: %f", units * 1.90);
    }
    else if (units >= 31 && units <= 75)
    {
        printf("Electricity bill amount is: %f", units * 3.00);
    }
    else if (units >= 76 && units <= 125)
    {
        printf("Electricity bill amount is: %f", units * 4.50);
    }
    else if (units >= 126 && units <= 225)
    {
        printf("Electricity bill amount is: %f", units * 6.00);
    }
    else if (units >= 226 && units <= 400)
    {
        printf("Electricity bill amount is: %f", units * 8.75);
    }
    else if (units > 400)
    {
        printf("Electricity bill amount is: %f", units * 9.75);
    }
    else
    {
        printf("Invalid input");
    }

    getch();
    return 0;
}