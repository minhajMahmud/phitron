//capital letter conversion
#include<stdio.h>
int main(){
   char X;
   scanf("%c",&X);                      //small Letter=a-z-->>97-122 
                                            //Capital Leter=A-Z-->>65-90
    // if(X>=97&&X<=122){ 
        if(X>='a'&&X<='z'){
    //printf("small Letter\n");
    int c=X-32;
    printf("%c",c);                                     //SMALL=X(minus)---
 } 
 else if(X>='A'&&X<='Z'){
    //printf("Capital Letter\n");
    int c=X+32;                         // CAPITAL=x(PLUS)+++++
    printf("%c",c); 
 }                   

    return 0;
}