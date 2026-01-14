#include<stdio.h>
int main(){
int N;
scanf("%d",&N);
int pos=0,neg=0;
int A[N];
    for(int i=1;i<=N;i++){
        scanf("%d",&A[i]);
    if(A[i]>0){
        pos=pos+A[i];
    }else if(A[i]<0){
        neg=neg+A[i];
    }
   
    } 
     printf("%d %d",pos,neg);     
    return 0;
    
}