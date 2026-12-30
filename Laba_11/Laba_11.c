#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 10
#define M 100

// Вычисление функции
double f(double x)
{
    return x * x + sin(5 * x);
}

// Преобразование массива
int preob(float A[], float B[], int n)
{
    int i, count = 0;

    for (i = 0; i < n; i++)
    {
        B[i] = A[i];

        if (A[i] == 0)
        {
            B[i] = i + 1;
            count++;
        }
    }

    return count;
}

// Вычисление среднего арифметического
double sr(float A[], int n)
{
    double sum = 0;
    int i;

    for (i = 0; i < n; i++)
        sum += A[i];

    return sum / n;
}

// Расчёт характеристик массива
double ras(double y[], int n, double a, double b, int mode)
{
    double h, x, sum = 0;
    int i, count = 0;

    h = (b - a) / (n - 1);

    for (i = 0; i < n; i++)
    {
        x = a + i * h;
        y[i] = f(x);
    }

    for (i = 0; i < n; i++)
    {
        if (mode == 1 && y[i] > 0)
        {
            sum += y[i];
            count++;
        }

        if (mode == 2 && y[i] < 0)
        {
            sum += y[i];
            count++;
        }
    }

    if (mode == 3)
    {
        for (i = 0; i < n; i++)
        {
            if (y[i] > 0)
            {
                sum += y[i];
                count++;
            }
        }

        if (count > 0)
            return sum / count;

        return 0;
    }

    return sum;
}

// Подсчёт количества элементов
int kol(double y[], int n, int mode)
{
    int i, count = 0;

    for (i = 0; i < n; i++)
    {
        if (mode == 1 && y[i] > 0)
            count++;

        if (mode == 2 && y[i] < 0)
            count++;
    }

    return count;
}

// Домашнее задание
double dz(float A[], int n, int* found)
{
    double sum = 0;
    int i, k = -1;

    *found = 0;

    for (i = 0; i < n; i++)
    {
        if (A[i] < 0)
        {
            k = i;
            break;
        }
    }

    if (k != -1)
    {
        *found = 1;

        for (i = k + 1; i < n; i++)
            sum += fabs(A[i]);
    }

    return sum;
}

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    float A[N], B[N];
    double y[M];
    int i, count, kp, ko, found;

    printf("=== ЗАДАНИЕ 1 ===\n");

    for (i = 0; i < N; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%f", &A[i]);
    }

    count = preob(A, B, N);

    printf("\n| Индекс | Исходное значение | Новое значение |\n");

    for (i = 0; i < N; i++)
    {
        printf("| %6d | %17.2f | %14.2f |\n",
            i + 1, A[i], B[i]);
    }

    printf("\nКоличество замен = %d\n", count);
    printf("Среднее арифметическое = %.3f\n", sr(A, N));

    printf("\n=== ЗАДАНИЕ 2 ===\n");

    ras(y, M, 0.1, 2.1, 0);

    double sp = ras(y, M, 0.1, 2.1, 1);
    double so = ras(y, M, 0.1, 2.1, 2);
    double avg = ras(y, M, 0.1, 2.1, 3);

    kp = kol(y, M, 1);
    ko = kol(y, M, 2);

    printf("Сумма положительных = %.4f\n", sp);
    printf("Сумма отрицательных = %.4f\n", so);
    printf("Количество положительных = %d\n", kp);
    printf("Количество отрицательных = %d\n", ko);

    if (kp > 0)
        printf("Среднее положительных = %.4f\n", avg);
    else
        printf("Положительных элементов нет\n");

    printf("\n=== ЗАДАНИЕ 3 ===\n");

    double sum = dz(A, N, &found);

    if (found)
        printf("Сумма модулей = %.2f\n", sum);
    else
        printf("Отрицательных элементов нет\n");

    return 0;
}
