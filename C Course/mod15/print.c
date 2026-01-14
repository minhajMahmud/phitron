#include <stdio.h>
#include <string.h>
void fun(int n)
{
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
}
int main()
{
    int N;
    scanf("%d", &N);
    fun(N);

    return 0;
}