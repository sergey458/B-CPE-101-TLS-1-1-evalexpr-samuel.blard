/*
** EPITECH PROJECT, 2021
** my_revstr
** File description:
** this program will reverse a string
*/

char *my_revstr(char *str)
{
    int i = 0;
    int y, z = 0;

    while (str[i] != '\0') {
        i++;
    }
    i--;
    for (int z = 0; z != i; z++) {
        y = str[z];
        str[z] = str[i];
        str[i] = y;
        i--;
    }
}
