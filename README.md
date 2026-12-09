**Условие задачи:**
Вычислите для целого N, заданного пользователем, значение произведения
1.1 * 1.2 * 1.3 * 1.N

**Контрольный пример**

N=5,  Prod= 3,6036

N=4,  Prod= 2,4024

N=3,  Prod= 1,716

**Блок-схема:**

<img width="205" height="832" alt="image" src="https://github.com/user-attachments/assets/e8182ae1-9108-44d2-8485-6e927e10fbb6" />

**Код на языке С**

    #define _CRT_SECURE_NO_WARNINGS

    #include <stdio.h>

    #include <locale.h>

    int main(void)

    {

    setlocale(LC_ALL, "RUS");
    int N;
    double prod = 1.0;
    printf("Введите целое N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        prod *= 1.0 + i / 10.0;
    }
    printf("Произведение = %.4f\n", prod);
    return 0;
    }

