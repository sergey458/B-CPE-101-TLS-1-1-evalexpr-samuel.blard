/*
** EPITECH PROJECT, 2021
** my_strstr
** File description:
** this program will reproduce the strstr function
*/

int findthat(char *str, char const *to_find, int i, int j)
{
    if (str[j] == to_find[i]) {
        return str[i];
    }
}

char *my_strstr(char *str, char const *to_find)
{

    for (int i = 0; to_find[i] != '\0'; i++) {
        for (int j = 0; str[j] != '\0'; j++) {
            findthat(str, to_find, i, j);
        }
    }
    return 0;
}
