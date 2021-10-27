/*
** EPITECH PROJECT, 2021
** my_strdup
** File description:
** Write a function that allocates memory and copies the string given as argument in it.
*/
#include <stdlib.h>

char *my_strdup(char const *src)
{
    char *str;
    int len;

    while (src[len] != '\0') {
        len++;
    }
    str = malloc((len + 1) * sizeof(char));
    for (int i = 0; i != len; i++) {
        str[i] = src[i];
    }
    str[len] = '\0';
    return str;
}
