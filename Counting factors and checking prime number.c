#include <stdio.h>

int main()
{
    int n, i, count = 0;

    printf("Enter a value: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            printf("%d is a factor of %d\n", i, n);
            count++;
        }
    }

    printf("%d has %d factors\n", n, count);

    if(count == 2)
        printf("%d is a prime number", n);
    else
        printf("%d is not a prime number", n);

    return 0;
}