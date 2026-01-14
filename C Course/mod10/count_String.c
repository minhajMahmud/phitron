#include<stdio.h>
#include<string.h>
int main(){
    char a[1000001];
    scanf("%s",a);
    int sum=0;
    for(int i=0;i<strlen(a);i++){             //0 er ascii value=48
        sum=sum+(a[i]-'0');        //5 er ascii value 53 then minus to 0 er acsii 48;
        
    }
    printf("%d",sum);
    return 0;
}