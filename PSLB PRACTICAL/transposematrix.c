#include <stdio.h>
#include <conio.h>

void main()
{
    int a[10][10], t[10][10];
    int i, j, r, c, flag = 1;

    clrscr();

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("\nEnter matrix elements:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    /* Transpose */
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            t[j][i] = a[i][j];
        }
    }

    printf("\nOriginal Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix:\n");
    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d\t", t[i][j]);
        }
        printf("\n");
    }

    /* Symmetric Check */
    if(r != c)
    {
        printf("\nMatrix is NOT symmetric (not a square matrix).");
    }
    else
    {
        for(i = 0; i < r; i++)
        {
            for(j = 0; j < c; j++)
            {
                if(a[i][j] != t[i][j])
                {
                    flag = 0;
                    break;
                }
            }
        }

        if(flag == 1)
            printf("\nMatrix is SYMMETRIC.");
        else
            printf("\nMatrix is NOT symmetric.");
    }

    getch();
}
