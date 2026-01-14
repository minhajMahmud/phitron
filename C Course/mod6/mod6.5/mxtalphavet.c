#include<stdio.h>
int main(){
    char x;
    scanf("%c",&x);
    //printf("%d\n",x);
    if(x>=97&&x<122){
    x=x+1;
    //printf("%d\n",x);
     printf("%c\n",x);
    }
    else if(x==122){
        printf("a");
    }

    return 0;
}