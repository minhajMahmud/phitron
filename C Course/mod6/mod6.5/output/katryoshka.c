
#include<stdio.h>
int main(){
   long long int e,m,b,res=0;//n-eye m-mouth k-body
   scanf("%lld %lld %lld",&e,&m,&b);
   if(e==0||b==0){//body or eye zero hle ans 0
    printf("0");
    return 0;
   }
   else{//minimum ekta kore holeo eye or body ace;
    long long int mn=e;
    if(m<mn){
        mn=m;
    }
    if(b<mn){
        mn=b;
    }
    res+=mn;//3ta valuer mdde minimum ta hocce tader mdde common value
    e=e-mn;
    m=m-mn;
    b=b-mn;
    //printf("%lld%lld%lld",e,m,b);
    //2:1 -->2*eye=one body
    if(e/2<b){
        res=(res+(e/2));
    }else{
        res=res+b;
    }printf("%lld",res);
    return 0;

   }

    

    return 0;
}