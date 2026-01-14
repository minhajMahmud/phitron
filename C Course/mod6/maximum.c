#include<stdio.h>
int main(){
    int N,a;
    int max=0,min=0;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        scanf("%d",&a);
        if(a>max){
            max=a;
        }
         if(a<min){
            min=a;
        }

    }printf("%d",max);
    printf("%d",min);
    return 0;
}