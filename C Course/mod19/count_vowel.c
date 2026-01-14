#include<stdio.h>
#include<string.h>
#include<ctype.h>
int fun(char s[],int i){
       if(s[i]=='\0'){
        return 0;
    }
int ans=fun(s,i+1) ;
if(isupper(s[i])){
s[i]=tolower(s[i]);
}
if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
   return  ans+1; 
}
else{
    return ans;
}
}
int main(){
    char s[200];
    fgets(s,200,stdin);
    int cnt=fun(s,0);
    printf("%d\n",cnt);
    return 0;
}