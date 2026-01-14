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
    

int cnt=0;
 for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
           if(a[i][j]==0){
            cnt++;
           } 
        }
    }
   printf("%d\n",cnt);
   if(element==cnt){
    printf("zero matrix");
   } else{
    printf("not");
   }

return 0;
}