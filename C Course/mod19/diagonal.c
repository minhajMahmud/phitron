#include <stdio.h>

int main()
{
    int row, column;
    scanf("%d %d", &row, &column);
    int a[row][column];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
           {
            scanf("%d", &a[i][j]);
        }
    }

 int flag = 1;

 if (row != column)
 {
        flag = 0;
  }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (i == j || i + j == row - 1) {
                if (a[i][j] != 1)
                {
                    flag = 0;
                }
  }
            else if (a[i][j] != 0)
 {
                flag = 0;
}
        }
    }

    if (flag == 1)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}
