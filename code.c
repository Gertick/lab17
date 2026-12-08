#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

void sort_bubble(int* ptrarr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (ptrarr[j] > ptrarr[j + 1])
            {
                int temp = ptrarr[j];
                ptrarr[j] = ptrarr[j + 1];
                ptrarr[j + 1] = temp;
            }
        }
    }
}

void sort_kokteil(int* ptrarr, int n)
{
    int iLeft = 1;
    int iRight = n - 1;

    while (iLeft <= iRight)
    {
        for (int j = iLeft; j <= iRight; j++)
        {
            if (ptrarr[j] < ptrarr[j - 1])
            {
                int x = ptrarr[j];
                ptrarr[j] = ptrarr[j - 1];
                ptrarr[j - 1] = x;
            }
        }
        iRight--;

        for (int j = iRight; j >= iLeft; j--)
        {
            if (ptrarr[j] < ptrarr[j - 1])
            {
                int x = ptrarr[j];
                ptrarr[j] = ptrarr[j - 1];
                ptrarr[j - 1] = x;
            }
        }
        iLeft++;
    }
}

void sort_select(int* ptrarr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int imin = i;
        for (int j = i + 1; j < n; j++)
        {
            if (ptrarr[j] < ptrarr[imin])
            {
                imin = j;
            }
        }
        int temp = ptrarr[i];
        ptrarr[i] = ptrarr[imin];
        ptrarr[imin] = temp;
    }
}

void sort_insert(int* ptrarr, int n)
{
    for (int i = 1; i < n; i++)
    {
        int temp = ptrarr[i];
        int j = i;
        while (j > 0 && ptrarr[j - 1] > temp)
        {
            ptrarr[j] = ptrarr[j - 1];
            j--;
        }
        ptrarr[j] = temp;
    }
}

void full_elements(int* ptrarr, int n)
{
    for (int i = 0; i < n; i++)
    {
        ptrarr[i] = rand() % 100 - 50;
    }
}

void put_elements(int* ptrarr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptrarr[i]);
    }
    printf("\n");
}

void task1()
{
    int n;
    printf("Введите размер массива: ");
    scanf("%d", &n);

    int* arr = (int*)malloc(n * sizeof(int));

    full_elements(arr, n);
    printf("\nИсходный массив:\n");
    put_elements(arr, n);
    sort_bubble(arr, n);
    printf("После пузырьковой сортировки:\n");
    put_elements(arr, n);

    full_elements(arr, n);
    printf("\nИсходный массив:\n");
    put_elements(arr, n);
    sort_kokteil(arr, n);
    printf("После шейкерной сортировки:\n");
    put_elements(arr, n);

    full_elements(arr, n);
    printf("\nИсходный массив:\n");
    put_elements(arr, n);
    sort_select(arr, n);
    printf("После сортировки простым выбором:\n");
    put_elements(arr, n);

    full_elements(arr, n);
    printf("\nИсходный массив:\n");
    put_elements(arr, n);
    sort_insert(arr, n);
    printf("После сортировки вставками:\n");
    put_elements(arr, n);

    free(arr);
}

int* full_array(int* ptrarr, int size)
{
    for (int i = 0; i < size; i++)
    {
        ptrarr[i] = rand() % 100 - 50;
    }
    return ptrarr;
}

int put_array(int* ptrarr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", ptrarr[i]);
    }
    printf("\n");
    return size;
}

void task2()
{
    int size;
    printf("Введите размер массива: ");
    scanf("%d", &size);

    int* ptrarr = (int*)malloc(size * sizeof(int));
    clock_t t;
    double elapsed;

    full_array(ptrarr, size);
    t = clock();
    sort_bubble(ptrarr, size);
    elapsed = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("Пузырьковая сортировка: %.6lf сек.\n", elapsed);

    full_array(ptrarr, size);
    t = clock();
    sort_kokteil(ptrarr, size);
    elapsed = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("Шейкерная сортировка:   %.6lf сек.\n", elapsed);

    full_array(ptrarr, size);
    t = clock();
    sort_select(ptrarr, size);
    elapsed = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("Сортировка выбором:     %.6lf сек.\n", elapsed);

    full_array(ptrarr, size);
    t = clock();
    sort_insert(ptrarr, size);
    elapsed = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("Сортировка вставками:   %.6lf сек.\n", elapsed);

    free(ptrarr);
}

void full_int(int* a, int n) {
    for (int i = 0; i < n; i++) a[i] = rand() % 1000 - 500;
}
void bubble_int(int* a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}
void kokteil_int(int* a, int n) {
    int l = 1, r = n - 1;
    while (l <= r) {
        for (int j = l; j <= r; j++)
            if (a[j] < a[j - 1]) { int t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        r--;
        for (int j = r; j >= l; j--)
            if (a[j] < a[j - 1]) { int t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        l++;
    }
}
void select_int(int* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int imin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[imin]) imin = j;
        int t = a[i]; a[i] = a[imin]; a[imin] = t;
    }
}
void insert_int(int* a, int n) {
    for (int i = 1; i < n; i++) {
        int t = a[i], j = i;
        while (j > 0 && a[j - 1] > t) { a[j] = a[j - 1]; j--; }
        a[j] = t;
    }
}

// long
void full_long(long* a, int n) {
    for (int i = 0; i < n; i++) a[i] = rand() % 1000 - 500;
}
void bubble_long(long* a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { long t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}
void kokteil_long(long* a, int n) {
    int l = 1, r = n - 1;
    while (l <= r) {
        for (int j = l; j <= r; j++)
            if (a[j] < a[j - 1]) { long t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        r--;
        for (int j = r; j >= l; j--)
            if (a[j] < a[j - 1]) { long t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        l++;
    }
}
void select_long(long* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int imin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[imin]) imin = j;
        long t = a[i]; a[i] = a[imin]; a[imin] = t;
    }
}
void insert_long(long* a, int n) {
    for (int i = 1; i < n; i++) {
        long t = a[i]; int j = i;
        while (j > 0 && a[j - 1] > t) { a[j] = a[j - 1]; j--; }
        a[j] = t;
    }
}

// float
void full_float(float* a, int n) {
    for (int i = 0; i < n; i++) a[i] = (float)rand() / RAND_MAX * 200.0f - 100.0f;
}
void bubble_float(float* a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { float t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}
void kokteil_float(float* a, int n) {
    int l = 1, r = n - 1;
    while (l <= r) {
        for (int j = l; j <= r; j++)
            if (a[j] < a[j - 1]) { float t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        r--;
        for (int j = r; j >= l; j--)
            if (a[j] < a[j - 1]) { float t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        l++;
    }
}
void select_float(float* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int imin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[imin]) imin = j;
        float t = a[i]; a[i] = a[imin]; a[imin] = t;
    }
}
void insert_float(float* a, int n) {
    for (int i = 1; i < n; i++) {
        float t = a[i]; int j = i;
        while (j > 0 && a[j - 1] > t) { a[j] = a[j - 1]; j--; }
        a[j] = t;
    }
}

// double
void full_double(double* a, int n) {
    for (int i = 0; i < n; i++) a[i] = (double)rand() / RAND_MAX * 200.0 - 100.0;
}
void bubble_double(double* a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { double t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}
void kokteil_double(double* a, int n) {
    int l = 1, r = n - 1;
    while (l <= r) {
        for (int j = l; j <= r; j++)
            if (a[j] < a[j - 1]) { double t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        r--;
        for (int j = r; j >= l; j--)
            if (a[j] < a[j - 1]) { double t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        l++;
    }
}
void select_double(double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int imin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[imin]) imin = j;
        double t = a[i]; a[i] = a[imin]; a[imin] = t;
    }
}
void insert_double(double* a, int n) {
    for (int i = 1; i < n; i++) {
        double t = a[i]; int j = i;
        while (j > 0 && a[j - 1] > t) { a[j] = a[j - 1]; j--; }
        a[j] = t;
    }
}

// long double
void full_ldouble(long double* a, int n) {
    for (int i = 0; i < n; i++) a[i] = (long double)rand() / RAND_MAX * 200.0L - 100.0L;
}
void bubble_ldouble(long double* a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { long double t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}
void kokteil_ldouble(long double* a, int n) {
    int l = 1, r = n - 1;
    while (l <= r) {
        for (int j = l; j <= r; j++)
            if (a[j] < a[j - 1]) { long double t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        r--;
        for (int j = r; j >= l; j--)
            if (a[j] < a[j - 1]) { long double t = a[j]; a[j] = a[j - 1]; a[j - 1] = t; }
        l++;
    }
}
void select_ldouble(long double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int imin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[imin]) imin = j;
        long double t = a[i]; a[i] = a[imin]; a[imin] = t;
    }
}
void insert_ldouble(long double* a, int n) {
    for (int i = 1; i < n; i++) {
        long double t = a[i]; int j = i;
        while (j > 0 && a[j - 1] > t) { a[j] = a[j - 1]; j--; }
        a[j] = t;
    }
}

void task3()
{
    int size;
    printf("Введите фиксированный размер массива: ");
    scanf("%d", &size);

    clock_t t;
    double t_sel, t_bub, t_kok, t_ins;

    printf("\n| %-11s | %-10s | %-10s | %-10s | %-10s |\n",
        "Тип данных", "Выбором", "Пузырёк", "Коктейль", "Вставками");
    printf("|-------------|------------|------------|------------|------------|\n");

    int* a_int = (int*)malloc(size * sizeof(int));
    full_int(a_int, size); t = clock(); select_int(a_int, size); t_sel = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_int(a_int, size); t = clock(); bubble_int(a_int, size); t_bub = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_int(a_int, size); t = clock(); kokteil_int(a_int, size); t_kok = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_int(a_int, size); t = clock(); insert_int(a_int, size); t_ins = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("| %-11s | %-10.4lf | %-10.4lf | %-10.4lf | %-10.4lf |\n", "int", t_sel, t_bub, t_kok, t_ins);
    free(a_int);

    long* a_long = (long*)malloc(size * sizeof(long));
    full_long(a_long, size); t = clock(); select_long(a_long, size); t_sel = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_long(a_long, size); t = clock(); bubble_long(a_long, size); t_bub = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_long(a_long, size); t = clock(); kokteil_long(a_long, size); t_kok = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_long(a_long, size); t = clock(); insert_long(a_long, size); t_ins = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("| %-11s | %-10.4lf | %-10.4lf | %-10.4lf | %-10.4lf |\n", "long", t_sel, t_bub, t_kok, t_ins);
    free(a_long);

    float* a_float = (float*)malloc(size * sizeof(float));
    full_float(a_float, size); t = clock(); select_float(a_float, size); t_sel = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_float(a_float, size); t = clock(); bubble_float(a_float, size); t_bub = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_float(a_float, size); t = clock(); kokteil_float(a_float, size); t_kok = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_float(a_float, size); t = clock(); insert_float(a_float, size); t_ins = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("| %-11s | %-10.4lf | %-10.4lf | %-10.4lf | %-10.4lf |\n", "float", t_sel, t_bub, t_kok, t_ins);
    free(a_float);

    double* a_double = (double*)malloc(size * sizeof(double));
    full_double(a_double, size); t = clock(); select_double(a_double, size); t_sel = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_double(a_double, size); t = clock(); bubble_double(a_double, size); t_bub = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_double(a_double, size); t = clock(); kokteil_double(a_double, size); t_kok = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_double(a_double, size); t = clock(); insert_double(a_double, size); t_ins = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("| %-11s | %-10.4lf | %-10.4lf | %-10.4lf | %-10.4lf |\n", "double", t_sel, t_bub, t_kok, t_ins);
    free(a_double);

    long double* a_ldouble = (long double*)malloc(size * sizeof(long double));
    full_ldouble(a_ldouble, size); t = clock(); select_ldouble(a_ldouble, size); t_sel = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_ldouble(a_ldouble, size); t = clock(); bubble_ldouble(a_ldouble, size); t_bub = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_ldouble(a_ldouble, size); t = clock(); kokteil_ldouble(a_ldouble, size); t_kok = (clock() - t) * 1. / CLOCKS_PER_SEC;
    full_ldouble(a_ldouble, size); t = clock(); insert_ldouble(a_ldouble, size); t_ins = (clock() - t) * 1. / CLOCKS_PER_SEC;
    printf("| %-11s | %-10.4lf | %-10.4lf | %-10.4lf | %-10.4lf |\n", "long double", t_sel, t_bub, t_kok, t_ins);
    free(a_ldouble);
}

void main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");

    srand((unsigned int)time(NULL));
    task1();
    task2();
    task3();
}