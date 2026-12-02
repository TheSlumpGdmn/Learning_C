/*Подвиг 8. Напишите программу, которая читает из входного потока два целых числа в переменные x, y, записанных в одну строчку через пробел. Объявите функцию с именем get_length, которая возвращает длину радиус-вектора с координатами (x, y).

В функции main вызовите функцию get_length с прочитанными значениями x, y и выведите в консоль длину радиус-вектора с точностью до сотых.*/

#include <stdio.h>
#include <math.h>

double get_length(int x, int y) {
    double result_func = sqrt((pow((double)x, 2) + (pow((double)y, 2))));

    return result_func;
}

int main(void)
{
    // здесь продолжайте функцию main
    int x;
    int y;
    scanf("%d %d", &x, &y);

    double length = get_length(x, y);

    printf("%.2f", length);

    return 0;
}
