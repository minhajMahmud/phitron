#include<stdio.h>
#include<string.h>
int main(){
    int N;
    int count1=0;
    int count2=0;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++){
        scanf("%d",&A[i]);
        if(A[i]%2==0){
            count1++;
            
        }else if(A[i]%3==0){
            count2++;
        }
        // }else if(A[i]%2==0&&A[i]%3==0){
        //     count++;
        // }
       
    }
    printf("%d %d",count1,count2);
    
    return 0;
}