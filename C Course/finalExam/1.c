#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {

        int N;
        scanf("%d", &N);
        char s[N];
        scanf("%s", s);
        int cnt1 = 0;
        int cnt2 = 0;
        for (int i = 0; i<strlen(s); i++)
        {
            if (s[i] == 'T')
            {
                cnt1++;
            }
            else if (s[i] == 'P')
            {
                cnt2++;
            }
        }
        if (cnt1 > cnt2)
        {
            printf("Tiger");
        }
        else if (cnt1 < cnt2)
        {
            printf("Pathaan");
        }
        else if (cnt1 == cnt2)
        {
            printf("Draw");
        }
        // printf("%d %d", cnt1, cnt2);
        
    }
    return 0;
}