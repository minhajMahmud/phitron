#include<stdio.h>
#include<string.h>
int main(){
    int n;// if patten not fixed take a variable
    scanf("%d",&n);
    int k;
    k=n;
    for(int i=1;i<=n;i++){
    for(int j=k;j>=1;j--){
      printf("*");  
    }
    k--;
    printf("\n");
    }
    return 0;
}