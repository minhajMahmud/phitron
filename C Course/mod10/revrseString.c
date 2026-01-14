// #include<stdio.h>
// #include<string.h>
// int main(){
//     char arr[]={'h','e','l','l','o','\0'};
//      int i=0;
//      while(arr[i]!='\0'){
//         printf("%c",arr[i]);
//         i++;
//      }
//     return 0;
// }
// --------.>>>>>>>>>print the string
// #include<stdio.h>
// #include<string.h>
// int main(){
//    char str[]="Hello";
//    str[1]=98;
//    for(int i=0;i<strlen(str);i++)
//    printf("%c",str[i]); 
//     return 0;
// }
//--->>>>>>>>>input output without loop
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[]="Minhaj";
//     printf("%s",str);
//     return 0;
// }

// }
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char arr[]="minhaj";
   
//     int b=strlen(arr);
//     for(int i=b-1;i>0;i--){
//         char  temp=arr[i];
//         arr[i]=arr[b-i-1];
//         arr[b-i-1]=temp;
        
//     printf("%s",arr);
//     return 0;
// }
// }
#include <stdio.h>
#include <string.h>

int main() {
  char arr[] = "minhaj";

  int b = strlen(arr);
  for (int i = 0; i <b/2; i++) {
    char temp = arr[i];
    arr[i] = arr[b - i - 1];
    arr[b - i - 1] = temp;
  }

  printf("%s", arr);
  return 0;
}
