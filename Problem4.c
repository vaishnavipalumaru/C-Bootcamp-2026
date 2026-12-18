#include <stdio.h>

int main() {
    int T, salary;
    float HRA, DA, gross;

    scanf("%d", &T);

    for(int i = 0; i < T; i++) {
        scanf("%d", &salary);

        if(salary < 1500) {
            HRA = salary * 0.10;
            DA = salary * 0.90;
        }
        else {
            HRA = 500;
            DA = salary * 0.98;
        }

        gross = salary + HRA + DA;

        printf("%.2f\n", gross);
    }

    return 0;
}