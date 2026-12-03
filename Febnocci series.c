#include <stdio.h>

int fib(int j)
{
    if(j <= 1)
        return j;
    else
        return fib(j - 1) + fib(j - 2);
}

int main()
{
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("%d ", fib(i));
    }

    return 0;
}