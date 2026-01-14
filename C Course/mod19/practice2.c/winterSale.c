#include <stdio.h>
#include <string.h>
int main()
{
    float x, p;
    scanf("%f %f", &x, &p);
    float k = 100 - x;
    float y = ((p / k) * 100);
    printf("%.2f", y);
    return 0;
}