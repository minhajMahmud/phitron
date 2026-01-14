#include <stdio.h>
#include <string.h>
int main()
{
    // declare 2d
    int row,column;
    int a[3][3];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%d",a[i][j]);
        }
        printf("\n");

    }
    // print the exact valu of row/column
    for (int i = 0; i < row; i++)
    {
        //for (int j = 0; j < column; j++)
        {
            printf("%d",a[i][2]);
        }
    }
    return 0;
}