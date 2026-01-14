/* loop
much time continous 
ietering times 
at first initializing;
 condition trics-->> chek first and last value;
second tips
-->> 1. at begining
    2.End point
    3.value relation
#include<stdio.h>
int main()
{
   int i;
   for(i=10;i<=14;i++){
    printf("hello\n");
   }

    return 0;
}

#include<stdio.h>
int main(){ 
int i;
   for(i=10;i<=14;i++){
    printf("%d\n",i);
   }

    return 0;
}

#include<stdio.h>
int main(){
    int i;
    int sum=0;
    for(i=1;i<=5;i++){
        sum=sum+i;
    }
    printf("%d",sum);
    return 0;
}

#include<stdio.h>
int main(){
    int i;
    
    int n;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
       if(i%2==0){
        printf("even is %d\n",i);
       }
       else{
        printf("odd is %d\n",i);
       }
    }
   
    return 0;
}
 
//break--> stop when get break
#include<stdio.h>
int main(){
    int i;
    for(i=1;i<=10;i++)
    {
        
        printf("%d\n",i);
        if(i==5)
        {
            break;
        }
        
    }
    return 0;
}

// continue-->> skip the value
#include<stdio.h>
int main(){
    for(int i=1;i<=10;i++){
        if(i==5){
            continue;
        }
        printf("%d\n",i);
    }
}
*/
// loopp-->>>
/* For
for(initialization;condition;increment/decrement){
    code/Work process;
}
While loop-->>
initialization;
while(Condition){
    work/code;
    Increment/decreement;
}//while loop-->>
#include<stdio.h>
int main(){
    int i;
    i=1;
    while(i<=5){
        printf("%d",i);
        i++;
    }
}
#include<stdio.h>
int main(){
   int i;
   //do while
   i=1;
   do{
    printf("%d\n",i);
    i++;
   }while(i<=5);
   return 0;
}
*/
//Infinty loop
#include<stdio.h>
int main(){
    int a=0,i;
    for(i=0;i<5;i++){
        
        continue;
        a++;
    }
    printf("%d %d",i,a);
}