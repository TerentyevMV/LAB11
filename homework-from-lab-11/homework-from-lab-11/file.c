#include <stdio.h>
#include <locale.h>
#include <math.h>
#define A 27

float task();


float main() {

    setlocale(LC_ALL, ".UTF-8");

    task();
    return 0.;
}

float task() {

    float A1[10];
    int sumIndexA = 0;

    for (int i = 0; i < 10; i++)
    {
        float temp;

        printf("a[%d] = ", i);
        scanf(" %f", &temp);

        if (temp == 27) {
            sumIndexA += i;
        }

        A1[i] = temp;
    }

    printf("Cумма индексов: %d", sumIndexA);
    return 0.;
}

