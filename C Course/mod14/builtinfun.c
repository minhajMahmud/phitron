#include <stdio.h>
#include <math.h>
int main()
{
    double x;
    scanf("%lf", &x);
    // int c = ceil(x);
    int c = round(x);
    printf("%d", c);
    return 0;
}