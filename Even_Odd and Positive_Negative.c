#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 0)
        printf("Number is zero");
    else if(n > 0 && n % 2 != 0)
        printf("Number is positive and odd");
    else if(n > 0 && n % 2 == 0)
        printf("Number is positive and even");
    else if(n < 0 && n % 2 != 0)
        printf("Number is negative and odd");
    else if(n < 0 && n % 2 == 0)
        printf("Number is negative and even");

    return 0;
}