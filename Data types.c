#include <stdio.h>
#include <conio.h>

int main()
{
    clrscr();

    int x;
    char a;
    float b;

    printf("Enter x,a and b value: ");
    scanf("%d %c %f",&x, &a, &b);

    printf("x value is %d\n", x);
    printf("a value is %c\n", a);
    printf("b value is %f\n", b);

    getch();
    return 0;
}