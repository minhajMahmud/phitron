#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
    scanf("%s",a);
    int count=0,i;
   /* for(int i=0;a[i]!=0;i++){
    //    count++;
    //}
    while(a[i]!=0){
        count++;
        i++;
    }
    */
   int st=strlen(a);
    //printf("%d\n",count);
    printf("%d",st);

    return 0;
}