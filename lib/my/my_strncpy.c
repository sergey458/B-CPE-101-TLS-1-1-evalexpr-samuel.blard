/*
** EPITECH PROJECT, 2021
** my_strncpy.c
** File description:
** that will copy only n character from src to dest
*/

int cpyfunc(char *dest, char const *src, int n, int j)
{
    while (n != 0) {
        dest[j] = src[j];
        j++;
        n--;
    }
}

char *my_strncpy(char *dest, char const *src, int n)
{
    int j, i = 0;

    while (dest[i] != '\0') {
        i += 1;
    }
    if (n > i) {
        if (src[j] != '\0') {
            cpyfunc(dest, src, n, j);
        } else {
            dest[j] = '\0';
        }
    } else {
        cpyfunc(dest, src, n, j);
        dest[j] = '\0';
    }
    return dest;
}
