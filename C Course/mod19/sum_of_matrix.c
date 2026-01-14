#include <stdio.h>
#include <string.h>
int main()
{
    int row, column;
    int sum[row][column];
    int a1[row][column];
    scanf("%d %d", &row, &column);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d ", &a1[i][j]);
        }
    }
    int a2[row][column];
    scanf("%d %d", &row, &column);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d ", &a2[i][j]);
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            sum[i][j] = a1[i][j] + a2[i][j];
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%d ", sum[i][j]);
        }
    }
    printf("\n");

    return 0;
}