#include <stdio.h>
#include <string.h>
int main()
{
    int x = 10;
    int *p = &x;
    printf("%p\n", p);
    printf("%d\n", *p);

    return 0;
}