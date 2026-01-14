/*#include<stdio.h>
int main(){
    for(int i=1;i<=100;i++){//initialization;condition;updation;
    // 1\->.check condition;->inside loop.-> updation
    if(i%2!=0){

    printf("odd is %d\n",i);
    }
}
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=1+3*n;i=i+3){
        printf("%d",i);
    }
    printf("%d",n);
    return 0;
}

//break---------->>>>>>>>>>
// prime or not??
#include<stdio.h>
int main ()
{
    int n;
    printf("enter number");
    scanf("%d",&n);
    for(int i=2;i<=n-1;i++)
    {
        if(n%i==0){
            printf("composite");
        }
        else{
            printf("prime");
        }
       break; 
    }
 
    return 0;
}
//while loop->>>>>>
1. initialization--
2.while loop(conditon){
    increment/ Decrement(updation);
}

#include<stdio.h>
int main(){
    int i=1;
    while(i<=100){ //when all the element are not known..
        printf("%d ",i);
        i++;
    }
    return 0;
}*/
