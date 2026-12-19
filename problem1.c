#include <stdio.h>

int main()
{
    int T, N;

    scanf("%d", &T);

    for(int j = 1; j <= T; j++)
    {
        long long fact = 1;

        scanf("%d", &N);

        for(int i = 1; i <= N; i++)
        {
            fact = fact * i;
        }

        printf("%lld\n", fact);
    }

    return 0;
}