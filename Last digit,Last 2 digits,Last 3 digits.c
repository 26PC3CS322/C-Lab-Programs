#include <stdio.h>
#include <conio.h>

int main()
{
    int number;

    printf("Enter a 5-digit number: ");
    scanf("%d", &number);

    printf("The last digit of %d is %d\n",
           number, number % 10);

    printf("The last two digits of %d is %d\n",
           number, number % 100);

    printf("The last three digits of %d is %d\n",
           number, number % 1000);

    getch();
    return 0;
}