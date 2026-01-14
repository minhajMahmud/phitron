#include<stdio.h>
#include<string.h>
int main(){
    char s[1000001];
    int count=0;
    int vowel=0;
  scanf("%s",s);
   
    for(int i=0;i<=strlen(s);i++){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
            vowel++;
        }else if(s[i]>='a'&&s[i]<='z'){
            count++;
        }
        
       
    }
    printf("%d",count);
    return 0;

}

    
  