#include<stdio.h>
int main()
{   
    int r, c;
    printf("Enter the number of rows:");
    scanf("%d", &r);
    printf("Enter the number of columns:");
    scanf("%d", &c);
    int arr[r][c];
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nThe matrix is:\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
    int l1, r1, l2, r2;
    printf("Enter (l1, r1):");
    scanf("%d %d", &l1, &r1);
    printf("Enter (l2, r2):");
    scanf("%d %d", &l2, &r2);
    int sum = 0;
    for (int i = l1; i < l2; i++) // Changed condition to "<"
    {
        for (int j = r1; j < r2; j++) // Changed condition to "<"
        {
            sum += arr[i][j];
        }
    }
    printf("The sum of the elements in the submatrix is: %d", sum);
    return 0;
}
