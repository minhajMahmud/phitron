#include<stdio.h>
int main(){
    int N,a,b;
    scanf("%d",&N);
    a=N%10;
   // printf("%d\n",a);
    b=N/10;
    //printf("%d\n",b);
    if(a%b==0||b%a==0){
        printf("YES\n");
    }else{
        printf("NO\n");
    }

    return 0;
}