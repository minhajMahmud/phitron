#include <stdio.h>
#include <string.h>
int factorial(int x)
{
    int fact = 1;
    for (int i = 2; i <= x; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int n;
    scanf("%d", &n);
    for(int i=0;i<=n;i++){
        
    }
    int r;
    scanf("%d", &r);

    // int nfact = factorial(n);
    // int rfact = factorial(r);
    // int nrfact = factorial(n - r);
    
    int ncr = factorial(n) / (factorial(r) * factorial(n - r));
    printf("%d", ncr);

    return 0;
}