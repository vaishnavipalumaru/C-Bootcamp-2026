#include <stdio.h>
int main()
{
    int t,n,i,first,last;

    scanf("%d",&t);

    for(i=1;i<=t;i++)
    {
        scanf("%d",&n);

        last=n%10;

        for(;n>=10;n=n/10)
        {
        }

        first=n;

        printf("%d\n",first+last);
    }

    return 0;
}