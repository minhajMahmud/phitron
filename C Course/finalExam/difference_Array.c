#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int N;
        scanf("%d", &N);
        int A[N], B[N], C[N];

        for (int i = 0; i < N; i++)
        {
            scanf("%d", &A[i]);
            B[i] = A[i];
        }
        for (int i = 0; i < N; i++)
        {
            for (int j = i + 1; j < N; j++)
            {
                if (B[j] < B[i])
                {
                    int temp = B[i];
                    B[i] = B[j];
                    B[j] = temp;
                }
            }
        }

        for (int i = 0; i < N; i++)
        {
            C[i] = (A[i] - B[i]);
        }

      
        for (int i = 0; i < N; i++)
            if (C[i] > 0)
            {
                printf("%d ", C[i]);
            }
            else
            {
                printf("%d ", (-1) * C[i]);
            }
        printf("\n");
    }

    return 0;
}
