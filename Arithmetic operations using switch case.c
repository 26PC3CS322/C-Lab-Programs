#include <stdio.h>

int main()
{
    int a, b, choice;

    printf("Enter a and b values: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Add");
    printf("\n2. Sub");
    printf("\n3. Mul");
    printf("\n4. Div");
    printf("\n5. Mod");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Add value = %d", a + b);
            break;

        case 2:
            printf("Sub value = %d", a - b);
            break;

        case 3:
            printf("Mul value = %d", a * b);
            break;

        case 4:
            printf("Div value = %d", a / b);
            break;

        case 5:
            printf("Mod value = %d", a % b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}