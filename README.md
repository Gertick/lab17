### ***Домашнее задание для работы 17***
---
## ***Условие задачи***

Проведите вычислительный эксперимент по одному из вариантов:

**2)** сравнение простых сортировок (выбором, пузырьковая, коктейльная, вставками) для различных типов данных — `int`, `long`, `float`, `double`, `long double` при фиксированном размере элементов массива.

## ***1. Алгоритм и блок-схема***

- ***Алгоритм***
  1. **Начало**
  2. Ввести фиксированный размер массива `size`.
  3. Вывести шапку таблицы с названиями столбцов: `Тип данных`, `Выбором`, `Пузырёк`, `Коктейль`, `Вставками`.
  4. Последовательно для каждого типа данных (`int`, `long`, `float`, `double`, `long double`):
     - Выделить динамическую память под массив размера `size` с помощью `malloc()`.
     - Для каждого из четырёх алгоритмов (выбором, пузырьковая, коктейльная, вставками):
       - Заполнить массив случайными значениями соответствующей функцией `full_*`.
       - Засечь начальное время `t = clock()`.
       - Выполнить сортировку массива соответствующей функцией.
       - Вычислить затраченное время `(clock() - t) * 1. / CLOCKS_PER_SEC`.
     - Вывести строку таблицы с результатами измерений (с точностью до 4 знаков после запятой).
     - Освободить выделенную память функцией `free()`.
  5. **Конец**

***Блок-схема***

<img width="281" height="682" alt="изображение" src="https://github.com/user-attachments/assets/3dfc7930-0f0a-4270-ba0b-b972867a5a84" />

https://drive.google.com/file/d/1OKFjX6nNA5nxgWuyfkg9yi2wTd02GIbh/view?usp=sharing

## 2. ***Реализация программы***

```c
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
```

## 3. ***Результаты работы программы***

```text
Введите фиксированный размер массива: 4

| Тип данных  | Выбором    | Пузырёк    | Коктейль   | Вставками  |
|-------------|------------|------------|------------|------------|
| int         | 0,0000     | 0,0000     | 0,0000     | 0,0000     |
| long        | 0,0000     | 0,0000     | 0,0000     | 0,0000     |
| float       | 0,0000     | 0,0000     | 0,0000     | 0,0000     |
| double      | 0,0000     | 0,0000     | 0,0000     | 0,0000     |
| long double | 0,0000     | 0,0000     | 0,0000     | 0,0000     |
```

## 4. ***Информация о разработчике***

***Леонов Арсений , бТИИ-261***
