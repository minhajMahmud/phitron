#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);
  
        while(t--){
    
    int n,x;
    scanf("%d",&n);
    int A[n];
    
 for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
        
    }
    scanf("%d",&x);
     int count=0;
     
    for(int i=0;i<n;i++){
        if(A[i]==x){
         count=1;
         break;
        
        }
    }   
        if(count){
            printf("Yes\n");
        }else{
            printf("No\n");
        }

        }
        
        
return 0;
    
}