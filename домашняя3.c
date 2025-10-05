#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() 
{
    setlocale(LC_ALL, "RUS");

    float cel, far, kel;

    printf("Введите температуру в градусах Цельсия: ");
    scanf("%f", &cel);

    far = cel * 9.0 / 5.0 + 32.0;
    kel = cel + 273.15;
    // Вывод результатов
    printf("\nРезультаты:\n");
    printf("Цельсий:    %.2f °C\n", cel);
    printf("Фаренгейт:  %.2f °F\n", far);
    printf("Кельвин:    %.2f K\n", kel);

    return 0;
}