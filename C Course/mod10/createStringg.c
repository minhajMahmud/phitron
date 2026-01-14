#include<stdio.h>
#include<string.h>
int main(){
   int a,b;
   char x[100] ,y[100];
   scanf("%s %s",x,y);
   a=strlen(x);
   b=strlen(y);
   printf("%d %d\n",a,b);
   printf("%s %s\n ",x,y);
    return 0;
}