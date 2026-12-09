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
