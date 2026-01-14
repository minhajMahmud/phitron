#include<stdio.h>
int main(){
    char X;
    scanf("%c",&X);
    if(X>='0'&&X<='9'){ //if store digit in char then it to be in single quete'0'
        printf("IS DIGIT\n");
    }else{
        printf("ALPHA\n");
        if(X>=97&&X<=122){
            printf("IS SMALL\n");
        }
        else{
            printf("IS CAPITAL\n");
        }
    }                        
    
    return 0;
}