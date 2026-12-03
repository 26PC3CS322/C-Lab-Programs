#include <stdio.h>

int main()
{
    int a[100],n,i;

    printf("Enter value of n:");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    {
        printf("Enter a[%d] element value:",i);
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for(i = 0; i < n; i++)
    {
        printf(" a[%d]=[%d]\n ",i, a[i]);
    }

    return 0;
}