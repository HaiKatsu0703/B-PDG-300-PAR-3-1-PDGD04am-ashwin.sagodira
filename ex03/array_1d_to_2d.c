/*
** EPITECH PROJECT, 2022
**  array_1d_to_2d
** File description:
**  array_1d_to_2d
*/

#include <stdio.h>
#include <stdlib.h>


void array_1d_to_2d (const int *array, size_t height, size_t width, int ***res)
{
    int pos = 0;
    int **str = NULL;

    str = malloc(sizeof(int *) * height + 1);   
    for (int i = 0; i < height; i++) {
        str[i] = malloc(sizeof(int) * width + 1);
        for (int j = 0; j < width; j++) {
            str[i][j] = array[pos];
            pos++;
        }
    }
    *res = str;
}

void array_2d_free (int **array, size_t height, size_t width)
{
    for (int i = 0; i < height; i++) {
        free(array[i]);
    }
    free(array);
}