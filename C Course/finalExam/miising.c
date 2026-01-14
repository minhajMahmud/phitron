#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long int M, A, B, C;
        scanf("%lld %lld %lld %lld", &M, &A, &B, &C);
        if (A == 0 &&B == 0 &&C == 0 &&M = 0)
        {
            printf("0");
        }
        else if (M % (A * B * C) == 0)
            printf("%lld", M / (A * B * C));
        else if (M % (A * B * C) != 0)
        {
            printf("-1");
        }
    }
    return 0;
}