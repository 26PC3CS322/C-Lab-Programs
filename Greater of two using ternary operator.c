#include <stdio.h>
#include <conio.h>

int main()
{
    int a, b;

    clrscr();

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    a > b ? printf("a is big") : printf("b is big");

    getch();
    return 0;
}