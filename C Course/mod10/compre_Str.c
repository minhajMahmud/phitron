#include<stdio.h>
#include<string.h>
int main(){
    char str1[1000],str2[1000];
    scanf("%s %s",str1,str2);
    char result =(strcmp(str1,str2));
//printf("%s",result);
 if(result==-1){
    printf("%s",str1);
}
 else if (result==1){
     printf("%s",str2);
 }else {
    printf("%s",str1);
}
    return 0;
}