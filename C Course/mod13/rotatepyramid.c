// #include<stdio.h>
// #include<string.h>
// int main(){
//     int n,s,k;
//     scanf("%d",&n);
//     s=n+1;//always n er ceye 1 kom space thakce
//     k=n; //i=1->>k=1;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<s;j++)//loop jtheke space print
//         {
//             printf(" ");
//         }
//     for(int j=1;j<=k;j++)
//     {
//         printf("*");
//     }
//     //line end
//     s++;            //space ekta ekta kore kmce
//     k=k-2;      // star 2 ta kore barce
//     printf("\n");
// }
//     return 0;
// }
#include <stdio.h>

int main() {
    int n, s, k;
    scanf("%d", &n);
    s = 0;   // Initialize s to 0 since we want the top row to have no spaces
    k = 2 * n - 1; // Initialize k to the maximum number of asterisks

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= s; j++) {
            printf(" ");
        }
        for (int j = 1; j <= k; j++) {
            printf("*");
        }
        // Move to the next row
        s++; // Increase the number of spaces
        k -= 2; // Decrease the number of asterisks
        printf("\n");
    }

    return 0;
}
