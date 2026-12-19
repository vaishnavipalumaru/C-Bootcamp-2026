#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if(n >= 0 && n <= 9)
    {
        printf("1");
    }
    else if(n >= 10 && n <= 99)
    {
        printf("2");
    }
    else if(n >= 100 && n <= 999)
    {
        printf("3");
    }
    else
    {
        printf("More than 3 digits");
    }

    return 0;
}