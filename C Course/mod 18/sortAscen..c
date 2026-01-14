#include <stdio.h>
#include <string.h>
int main()
{
    int A, B, C;
    scanf("%d %d %d", &A, &B, &C);
    int temp;
    {
        if (A > B)
        {
            temp = A;
            A = B;
            B = temp;
        }
        if (B > C)
        {
            temp = B;
            B = C;
            C = temp;
        }
        if (A > B)
        {
            temp = A;
            A = B;
            B = temp;
        }
        // Print the sorted numbers.
        printf("%d\n%d\n%d\n\n", A, B, C);
        // Print the numbers in the sequence as they were read.
    }
    printf("%d\n%d\n%d\n", A, B, C);

    return 0;
}