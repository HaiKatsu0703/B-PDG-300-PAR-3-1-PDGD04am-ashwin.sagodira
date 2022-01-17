/*
** EPITECH PROJECT, 2022
** print
** File description:
** print
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "print.h"

void print_normal (const char *str)
{
    printf ("%s\n", str);
}

void print_reverse (const char *str)
{
    int len = strlen(str);

    for (int i = len - 1; i != -1; --i) {
        printf("%c", str[i]);
    }
    printf("\n");
}

void print_upper (const char *str)
{
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] > 90)
            printf("%c", str[i] -32 );
        else
            printf("%c", str[i]);
    }
    printf("\n");
}

void print_42 (const char *str)
{
    printf("%d\n", 42);
} 

void do_action (action_t action, const char *str)
{
    void (*pointer[4])(const char *) = {print_normal, print_reverse,
    print_upper, print_42};
    pointer[action](str);
}