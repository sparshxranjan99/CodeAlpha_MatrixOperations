#include <stdio.h>

#define MAX 10

void matrixAddition(int a[MAX][MAX], int b[MAX][MAX], int r, int c)
{
    int sum[MAX][MAX];

    printf("\nResult of Matrix Addition:\n");
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
}

void matrixMultiplication(int a[MAX][MAX], int b[MAX][MAX], int r1, int c1, int c2)
{
    int product[MAX][MAX];

    printf("\nResult of Matrix Multiplication:\n");

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            product[i][j] = 0;

            for(int k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }

            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }
}

void transpose(int a[MAX][MAX], int r, int c)
{
    printf("\nTranspose of Matrix:\n");

    for(int i = 0; i < c; i++)
    {
        for(int j = 0; j < r; j++)
        {
            printf("%d\t", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice;
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;

    while(1)
    {
        printf("\n===== MATRIX OPERATIONS =====\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Transpose\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Error! Please enter a valid number.\n");
            while(getchar() != '\n');
            continue;
        }

        switch(choice)
        {
            case 1:
                printf("Enter rows and columns of matrices: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter elements of Matrix A:\n");
                for(int i = 0; i < r1; i++)
                    for(int j = 0; j < c1; j++)
                        scanf("%d", &a[i][j]);

                printf("Enter elements of Matrix B:\n");
                for(int i = 0; i < r1; i++)
                    for(int j = 0; j < c1; j++)
                        scanf("%d", &b[i][j]);

                matrixAddition(a, b, r1, c1);
                break;

            case 2:
                printf("Enter rows and columns of Matrix A: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter rows and columns of Matrix B: ");
                scanf("%d%d", &r2, &c2);

                if(c1 != r2)
                {
                    printf("Error! Matrix multiplication not possible.\n");
                    break;
                }

                printf("Enter elements of Matrix A:\n");
                for(int i = 0; i < r1; i++)
                    for(int j = 0; j < c1; j++)
                        scanf("%d", &a[i][j]);

                printf("Enter elements of Matrix B:\n");
                for(int i = 0; i < r2; i++)
                    for(int j = 0; j < c2; j++)
                        scanf("%d", &b[i][j]);

                matrixMultiplication(a, b, r1, c1, c2);
                break;

            case 3:
                printf("Enter rows and columns of matrix: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter matrix elements:\n");
                for(int i = 0; i < r1; i++)
                    for(int j = 0; j < c1; j++)
                        scanf("%d", &a[i][j]);

                transpose(a, r1, c1);
                break;

            case 4:
                printf("Thank you\n");
               return 0;

            default:
                printf("Error! Invalid choice.\n");
                printf("Please enter a number between 1 and 4.\n");
        }
    }

    return 0;
}