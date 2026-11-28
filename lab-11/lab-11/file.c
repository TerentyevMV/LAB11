#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 10

float task1();
float task2();
float task3();

float main() {

    setlocale(LC_ALL, ".UTF-8");

    task1();
    task2();
    return 0.;
}

float task1() {

    float A[N];
    float B[N];
    const int con = 5;
    float accum = 0;

    for (int i = 0; i < N; i++)
    {
        float temp;

        printf("a[%d] = ", i);
        scanf(" %f", &temp);

        A[i] = temp;
        B[i] = A[i] - con;
    }

    puts("| индекс | исходное значение | новое значение |");
    for (int i = 0; i < N; i++) {
        printf("| %6d | %17.3f | %14.3f |\n", i, A[i], B[i]);
    }

    for (int i = 0; i < N; i++) {
        accum += A[i];
    }

    printf("Среднее арифметическое: %f\n", accum / N);

    return 0.;
}

float task2() {
    float array[100];

    int startValue = -50;

    int pCount = 0;
    int oCount = 0;
    float pAccum = 0.;
    float oAccum = 0.;

    for (int i = 0; i < 100; i++) {

        if (startValue > 50) break;

        array[i] = pow(startValue, 2) - pow(cos(startValue + 1), 2);

        if (array[i] > 0) {
            pCount++;
            pAccum += array[i];
        }
        else {
            oCount++;
            oAccum += array[i];
        }
        startValue++;
    }

    float pSr = pAccum / 100;

    printf(
        "Имя массива - array\n"
        "накопленное значение отр. чисел - %-f\n"
        "накопленное значение полож. чисел - %f\n"
        "число полож. элементов - %d\n"
        "число отриц. элементов - %d\n"
        "среднее арифметическое полож. элементов - %f\n",
    oAccum, pAccum, pCount, oCount, pSr);

    return 0.;
}