#include <stdio.h>

int main() {
    int T, H, TS, count;
    float C;

    scanf("%d", &T);

    for(int i = 0; i < T; i++) {
        scanf("%d %f %d", &H, &C, &TS);

        count = 0;

        if(H > 50)
            count++;

        if(C < 0.7)
            count++;

        if(TS > 5600)
            count++;

        if(count == 3)
            printf("10\n");
        else if(H > 50 && C < 0.7)
            printf("9\n");
        else if(C < 0.7 && TS > 5600)
            printf("8\n");
        else if(H > 50 && TS > 5600)
            printf("7\n");
        else if(count == 1)
            printf("6\n");
        else
            printf("5\n");
    }

    return 0;
}