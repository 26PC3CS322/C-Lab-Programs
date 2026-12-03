#include <stdio.h>

void add()
{
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum is %d", sum);
}

int main()
{
    add();

    return 0;
}