#include<stdio.h>
int main(){
    char a[5];
    for(int i=0;i<5;i++){
    scanf ("%c",&a[5])  ;
    }
    for(int i=0;i<5;i++){
    printf ("%c\n",a[5])  ;
    }
    return 0;
}

#include<stdio.h>
int main(){
    //char a[5]={'r','y','a','d','k'};
    char a[5]="Minhaj";
    for(int i=0;i<=5;i++){
        printf("%c",a[i]);
    }

    return 0;
}

#include<stdio.h>
int main(){
    char a[7]="Minhaj";
    int sz=sizeof(a)/sizeof(char);
    printf("%d\n",sz);
    printf("%s\n",a);
    return 0;
}

