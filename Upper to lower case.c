#include <stdio.h>
#include <conio.h>

int main()
{
    char ch;

    printf("Enter any uppercase character: ");
    scanf("%c", &ch);

    printf("Entered character: %c\n", ch);
    printf("Lowercase character: %c\n", ch + 32);

    getch();
    return 0;
}