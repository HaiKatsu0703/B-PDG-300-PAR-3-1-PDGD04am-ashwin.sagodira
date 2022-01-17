/*
** EPITECH PROJECT, 2022
** sort
** File description:
** sort
*/

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

int *new_array(int size, int *array, int target, int size_b)
{
    int pos = 0;
    int *new_array = malloc(sizeof(int) * size);

    for (int i = 0; i < size; ++i) {
        if (array[i] != target && i < size_b) {
            new_array[pos] = array[i];
            pos++;
        }
    }
    return new_array;
}

void sort_int_array (int *array, size_t nmemb)
{
    int number = 0;
    int pos = 0;
    int hmt = 0;
    int size = nmemb;

    for (int i = 0; i <= size && hmt < nmemb; ++i) {
        number = array[pos];
        if (array[i] < number) {
            number = array[i];
            pos = i;}
        i == size ? printf("%d\n", array[0]) : 0;
        if (i + 1 == size) {
            printf("%d ", number);
            array = new_array(size, array, number, nmemb);
            pos = 0;
            hmt++;
            size--;
            i = 0;}
    }
}