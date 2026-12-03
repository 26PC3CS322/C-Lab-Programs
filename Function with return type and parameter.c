#include <stdio.h>

int add(int x, int y)
{
    int sum;
    sum = x + y;
    return sum;
}

int main()
{
    int a, b, result;

    printf("Enter values of a and b: ");
    scanf("%d %d", &a, &b);

    result = add(a, b);

    printf("Result is %d", result);

    return 0;
}