#include<stdio.h>
int main(){
    int X;
    scanf("%d",&X);
        int c=X/1000;
        if(c%2==0){
            printf("EVEN\n");
        }else{
            printf("ODD\n");
        }
        return 0;
    }
    