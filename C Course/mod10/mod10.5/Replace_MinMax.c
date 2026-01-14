#include<stdio.h>
#include<string.h>
int main(){
    int N,temp,i;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++){
       scanf("%d",&A[i]);
    }  
       int min=A[0];
       int max=A[0];
       for( i=1;i<N;i++){
       if(A[i]<min){
        min=A[i];
       }else if(A[i]>max){
        max=A[i];
       }
    }
   // printf("%d\n",min);
    //printf("%d\n",max);
    for(i=0;i<N;i++){
        if(A[i]==min){
            A[i]=max;
        }
        else if (A[i]==max){
            A[i]=min;
        }
    }
    for(i=0;i<N;i++){
    printf("%d ",A[i]);
    }
    return 0;
}
