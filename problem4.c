#include <stdio.h>

int main()
{
    int T, N;
    scanf("%d", &T);

    for(int j = 1; j <= T; j++)
    {
        scanf("%d", &N);

        int a[1000];

        for(int i = 0; i < N; i++)
        {
            scanf("%d", &a[i]);
        }

        int gcd = a[0];

        for(int i = 1; i < N; i++)
        {
            int x = gcd;
            int y = a[i];

            while(y != 0)
            {
                int temp = y;
                y = x % y;
                x = temp;
            }

            gcd = x;
        }

        printf("%d\n", gcd);
    }

    return 0;
}