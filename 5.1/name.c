/* Автор: Пономарев Михаил Николаевич, группа бОТИ-261 */
/*
 * Лабораторная работа №5 (Вариант 23).
 * Программа вычисляет значение сложной математической функции F(x, y)
 * по заданным пользователем вещественным значениям x и y.
 */

#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define T 0.5   /* заданная по варианту константа t */

int main() {
    double x;           /* аргумент функции x */
    double y;           /* аргумент функции y */
    double numerator;   /* числитель дроби */
    double denominator; /* знаменатель дроби */
    double result;      /* итоговое значение функции F(x, y) */

    setlocale(LC_CTYPE, "RUS");

    /* Приветствие и назначение программы */
    printf("Программа вычисляет значение функции F(x, y) для варианта 23.\n");
    printf("Введите значения x и y через пробел: ");
    scanf("%lf %lf", &x, &y);

    /* Вычисление числителя: sin^3(x) + ln(2y + 3x) */
    numerator = pow(sin(x), 3) + log(2 * y + 3 * x);

    /* Вычисление знаменателя: t^e + sqrt(x), где e = exp(1.0) */
    denominator = pow(T, exp(1.0)) + sqrt(x);

    /* Вычисление итоговой дроби */
    result = numerator / denominator;

    printf("F(%.6g, %.6g) = %.6lf\n", x, y, result);

    return 0;
}
