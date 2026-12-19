#include <stdio.h>
int main()
{
    int t,n,i,digit,rev;

    scanf("%d",&t);

    for(i=1;i<=t;i++)
    {
        scanf("%d",&n);
        rev=0;

        for(;n>0;n=n/10)
        {
            digit=n%10;
            rev=rev*10+digit;
        }

        printf("%d\n",rev);
    }

    return 0;
}