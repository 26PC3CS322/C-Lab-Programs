#include <stdio.h>

void add(int a, int b)
{
    int sum;
    sum = a + b;
    printf("Sum is %d", sum);
}

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    add(x, y);

    return 0;
}