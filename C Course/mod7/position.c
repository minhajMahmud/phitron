#include<stdio.h>
int main(){
    int n ,i,x;
   scanf("%d",&n);
   int arr[n];
   for(i=0;i<n;i++){
   scanf("%d",&arr[i]);
   }
   for(i=0;i<n;i++){
   if(arr[i]<=10){
    x=arr[i];
    printf("A[%d] = %d\n",i,x);
   }
  
    
   }
   
    return 0;

}