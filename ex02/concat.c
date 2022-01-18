/*
** EPITECH PROJECT, 2022
** concat
** File description:
** concat
*/

#include "concat.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void concat_strings (const char *str1, const char *str2, char **res)
{
    int i = 0;
    *res = malloc(sizeof(char *) * strlen(str1) + strlen(str2) + 1);

    for (i; i < strlen(str1); ++i)
        res[0][i] = str1[i];
    for (int j = 0; j < strlen(str2); ++j, ++i) {
        res[0][i] = str2[j];
    }
    res[0][i] = '\0';
}

void concat_struct (concat_t *str)
{
    int i = 0;
    str->res = malloc(sizeof(char) * strlen(str->str1) + strlen(str->str2) + 1);

    for (i; i < strlen(str->str1); ++i)
        str->res[i] = str->str1[i];
    for (int j = 0; j < strlen(str->str2); ++j, ++i) {
        str->res[i] = str->str2[j];
    }
    str->res[i] = '\0';
}