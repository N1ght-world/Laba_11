#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 10
#define M 100

double f(double x)
{
    return x * x + sin(5 * x);
}

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    printf("=== ЗАДАНИЕ 1 ===\n");

    float A[N], B[N];
    float sum = 0;
    int i;

    for (i = 0; i < N; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%f", &A[i]);
    }

    printf("| Индекс | Исходное значение | Новое значение |\n");

    for (i = 0; i < N; i++)
    {
        B[i] = A[i];

        if (A[i] == 0)
            B[i] = i + 1;

        printf("| %6d | %17.2f | %14.2f |\n",
            i + 1, A[i], B[i]);

        sum += A[i];
    }

    printf("Среднее арифметическое = %.3f\n", sum / N);

    printf("\n=== ЗАДАНИЕ 2 ===\n");

    double y[M];
    double a = 0.1, b = 2.1;
    double h = (b - a) / (M - 1);
    double x, sp = 0, so = 0;
    int kp = 0, ko = 0;

    for (i = 0; i < M; i++)
    {
        x = a + i * h;
        y[i] = f(x);

        if (y[i] > 0)
        {
            sp += y[i];
            kp++;
        }

        if (y[i] < 0)
        {
            so += y[i];
            ko++;
        }
    }

    printf("Массив y: сумма+ = %.4f, сумма- = %.4f, "
        "кол-во+ = %d, кол-во- = %d",
        sp, so, kp, ko);

    if (kp > 0)
        printf(", среднее+ = %.4f\n", sp / kp);
    else
        printf(", положительных элементов нет\n");

    printf("\n=== ЗАДАНИЕ 3 ===\n");

    float s = 0;
    int k = -1;

    for (i = 0; i < N; i++)
    {
        if (A[i] < 0)
        {
            k = i;
            break;
        }
    }

    if (k != -1)
    {
        for (i = k + 1; i < N; i++)
            s += fabs(A[i]);

        printf("Сумма модулей = %.2f\n", s);
    }
    else
        printf("Отрицательных элементов нет\n");

    return 0;
}