#include <stdio.h>
#include <conio.h>

int main()
{
    clrscr();

    int m1, m2, m3, total;
    float avg;

    printf("Enter marks of three students: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    avg = total / 3;

    printf("Total value is %d\n", total);
    printf("Average value is %f", avg);

    getch();
    return 0;
}