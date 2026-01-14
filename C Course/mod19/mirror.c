#include<stdio.h>
#include<string.h>
int main(){
    int row,column;
    int a[row][column];
    scanf("%d %d",&row,&column);
    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            scanf("%d ",&a[i][j]);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=column-1;j>=0;j--){
            printf("%d ",a[i][j]);
        }
    }
    return 0;
}