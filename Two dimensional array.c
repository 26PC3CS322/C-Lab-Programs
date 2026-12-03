#include <stdio.h>

int main()
{
    int a[10][10], row, col, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    printf("Enter array elements:\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("Enter a[%d][%d] element:",i,j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Array elements are:\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}