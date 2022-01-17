/*
** EPITECH PROJECT, 2022
** mul_div
** File description:
** mul_div
*/

#include <stdio.h>
#include <stdlib.h>

void mul_div_long (int a, int b, int *mul, int *div)
{
    *div = a/b;
    *mul = a*b;

    if (b == 0) {
        *div = 42;
        printf("%d\n", *div);
        exit(0);
    }
}

void mul_div_short (int *a, int *b)
{
    int mul;
    int div;

    if (*b == 0)
        div = 42;
    else
        div = (*a) / (*b);

    mul = (*a) * (*b);
    *a = mul;
    *b = div;
}