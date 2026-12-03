#include <stdio.h>

int main()
{
    int a[100],n,i, sum = 0;

    printf("Enter the value of n:");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    { 
        printf("Enter a[%d] element value:",i);
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    printf("Sum of array elements is %d", sum);

    return 0;
}