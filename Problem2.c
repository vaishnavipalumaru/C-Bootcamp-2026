#include <stdio.h>
int main()
{
    int t,n,i,digit,sum;

    scanf("%d",&t);

    for(i=1;i<=t;i++)
    {
        scanf("%d",&n);
        sum=0;

        for(;n>0;n=n/10)
        {
            digit=n%10;
            sum=sum+digit;
        }

        printf("%d\n",sum);
    }

    return 0;
}