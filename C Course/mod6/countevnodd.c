#include<stdio.h>
int main(){
    int N,X;
    int even=0,odd=0,pos=0,neg=0;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        scanf("%d",&X);
        if(X%2==0)
        {
            //even
            even++;
        }else 
        {
            //odd
            odd++;
        }
    
         
        if(X>0)
        {
            //pos
            pos++;
        }else if(X<0)
        {
            //neg
            neg++;
        }
    }
printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d\n",even,odd,pos,neg);


    return 0;
}