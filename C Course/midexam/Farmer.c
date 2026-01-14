#include<stdio.h>
#include<string.h>

int main(){
    int t;
    scanf("%d",&t);
    while(t--){
    int M1,M2,D;
    scanf("%d %d %d",&M1,&M2,&D);
    double x=((double)M1*D)/(M1+M2);
    int y=D-x;
    printf("%d\n",y);
}
    return 0;
}