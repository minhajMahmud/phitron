#include<stdio.h>
#include<string.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
    scanf("%d",&a[n]);
    }
    int x;
    scanf("%d",&x);
    int found=0;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]+a[j]==x){
                found=1;
            }
        }
    }if(found==0){
    printf("No\n");
}else{
    printf("yes\n");
}
    return 0;
}