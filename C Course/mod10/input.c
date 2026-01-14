#include<stdio.h>
#include<string.h>
int main(){
    char a[18];
    fgets(a,10,stdin);//scanf
    //scanf("%s",&a);
    printf("%s",a);
    return 0;
}