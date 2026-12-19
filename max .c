#include <stdio.h>

int findMax(int x, int y)
{
    if(x > y)
        return x;
    else
        return y;
}

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    printf("Maximum = %d", findMax(a, b));

    return 0;
}