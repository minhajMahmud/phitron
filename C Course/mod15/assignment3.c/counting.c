#include <stdio.h>
#include <string.h>
int count_before_one(int *a, int n)
{
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 1)
        {
            return cnt;
        }
        cnt++;
    }
    return cnt++;
}
int main()
{
    int n;

    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int count = count_before_one(a, n);
    printf("%d\n", count);
}