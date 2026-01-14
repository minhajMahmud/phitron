 #include<stdio.h>
#include<string.h>

    
int main()
{
    // declare 2d
    int row,column;
    scanf("%d %d",&row,&column);

    int a[row][column];
    int element=row*column;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int flag=1;
    if(row!=column){    //chek square matrix or not
        flag=0;
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        // {
        //     if(i==j){    //chek primary diagonal
        //         continue;
        //     }
        {
            if(i+j==row-1){    //chek secondary diagonal
                continue;
            }

            if(a[i][j]!=0){
                flag=0;
            }
        }
        if(flag==1){
            printf("primary diagonal");
        }else{
            printf("not");
        }
        return 0;
}
}