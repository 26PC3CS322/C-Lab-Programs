#include <stdio.h>
#include <conio.h>

int main()
{
    float P, T, R, SI;

    printf("Enter values of P, T and R: ");
    scanf("%f %f %f", &P, &T, &R);

    SI = (P * T * R) / 100;

    printf("Simple Interest is %f", SI);

    getch();
    return 0;
}