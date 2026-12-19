#include <stdio.h>

int main() {
    int N, temp, rem;
    int count = 0, sum = 0, power;

    scanf("%d", &N);

    temp = N;

    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = N;

    while (temp > 0) {
        rem = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++) {
            power = power * rem;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == N) {
        printf("YES");
    }
    else {
        printf("NO");
    }

    return 0;
}