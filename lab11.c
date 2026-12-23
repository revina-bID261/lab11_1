#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define N 10
#define L 100


int e1(void)
{
    float A[N];
    float temp;
    float sum = 0.0f;
    float average;

    printf("Введите %d вещественных чисел:\n", N);
    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
    }

    printf("\n+---------+---------------------+---------------------+\n");
    printf("| индекс | исходное значение   | новое значение      |\n");
    printf("+---------+---------------------+---------------------+\n");

    for (int i = 0; i < N; i++)
    {
        float original = A[i];
        A[i] = A[i] * 2.0f;   

        printf("| %7d | %19.4f | %19.4f |\n",
            i + 1, original, A[i]);

        sum += A[i];         
    }

    printf("+---------+---------------------+---------------------+\n");

  
    average = sum / N;
    printf("\nСреднее арифметическое элементов массива = %.4f\n", average);

    return 0;
}

float calculate_y(float x)
{
    return x * x + sinf(5.0f * x);
}
int e2()
{
    float xn = 0.1;
    float xk = 2.1;
    float A[L];
    float step = (xk - xn) / (L - 1);

    float sum_pos = 0.0f;   
    float sum_neg = 0.0f;   
    int count_pos = 0;      
    int count_neg = 0;      
    float average_pos = 0.0f;

    for (int i = 0; i < L; i++)
    {
        float x = xn + step * i;
        A[i] = calculate_y(x);
    }

    for (int i = 0; i < L; i++)
    {
        if (A[i] > 0.0f)
        {
            sum_pos += A[i];
            count_pos++;
        }
        else if (A[i] < 0.0f)
        {
            sum_neg += A[i];
            count_neg++;
        }
    }

    if (count_pos > 0)
        average_pos = sum_pos / count_pos;
    else
        average_pos = 0.0f;


    printf("Cумма положительных=%.4f,\n Сумма отрицательных=%.4f,\n Количество положительных=%d,\n Количество отрицательных=%d,\n Среднее арифметическое положительных=%.4f\n",sum_pos, sum_neg, count_pos, count_neg, average_pos);

    return 0;
}
int e3()
{
    int n;
    int A;
    int massiv[L];
    long long sum_indices = 0;  
    int found = 0;  

    printf("Введите количество элементов n (1..100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Ошибка: n должно быть от 1 до 100.\n");
        return 1;
    }


    printf("Введите %d целых чисел:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("massiv[%d] = ", i);
        scanf("%d", &massiv[i]);
    }

    printf("Введите число A для поиска: ");
    scanf("%d", &A);

    for (int i = 0; i < n; i++)
    {
        if (massiv[i] == A)
        {
            sum_indices += i;
            found++;
        }
    }


    printf("\nМассив: ");
    for (int i = 0; i < n; i++)
        printf("%d ", massiv[i]);
    printf("\n");

    if (found > 0)
    {
        printf("Найдено элементов, равных %d: %d\n", A, found);
        printf("Сумма индексов этих элементов = %lld\n", sum_indices);
    }
    else
    {
        printf("Элементов, равных %d, в массиве нет.\n", A);
        printf("Сумма индексов = 0\n");
    }

    return 0;
}
int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    e1();
    e2();
    e3();
}