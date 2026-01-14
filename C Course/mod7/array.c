#include<stdio.h>
int main(){
   
   int N;
   int A[N];
   long long int sum=0;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        
        scanf("%d",&A[i]);
        sum=sum+A[i];
    }    
    if(sum<=0){
    printf("%lld\n",-sum);    
     }else{
    printf("%lld\n",sum);
     }
       
      

  return 0;
}