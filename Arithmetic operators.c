#include <stdio.h>
#include <conio.h>

int main()
{
    clrscr();

    int add, sub, mul, div, mod, a, b;

    printf("Enter values of a & b: ");
    scanf("%d %d", &a, &b);

    add = a + b;
    sub = a - b;
    mul = a * b;
    div = a / b;
    mod = a % b;

    printf("Add value is %d\n", add);
    printf("Sub value is %d\n", sub);
    printf("Mul value is %d\n", mul);
    printf("Div value is %d\n", div);
    printf("Mod value is %d\n", mod);

    getch();
    return 0;
}