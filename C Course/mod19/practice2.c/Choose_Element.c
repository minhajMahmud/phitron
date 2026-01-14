#include <stdio.h>
#include <string.h>
int main()
{
    int n, k;
    int temp;

    scanf("%d%d", &n, &k);
    long long int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] > a[i])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    long long int sum = 0;
    for (int j = 0; j < k; j++)
    {
        if (a[j] < 0)
            continue;
        else
        {
            sum = sum + a[j];
        }
    }
    printf("%lld", sum);
    return 0;
}