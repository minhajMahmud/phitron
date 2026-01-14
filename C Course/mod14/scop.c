#include<stdio.h>
#include<string.h>
void fun(void){
    int s=100;
    printf("%p\n",&s);
}
int main(){
   int s=200;
   printf("main address %p",&s);
   fun(); 
    return 0;
}