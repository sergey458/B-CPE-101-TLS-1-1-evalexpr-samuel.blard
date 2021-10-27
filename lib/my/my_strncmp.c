/*
** EPITECH PROJECT, 2021
** my_strncmp
** File description:
** This file will compare 2 str
*/

int my_funcond(const char *s1, const char *s2, int i)
{
    if (s1[i] < s2[i]) {
        return 1;
    } else if (s1[i] > s2[i]) {
        return -1;
    }
}

int my_strncmp(const char *s1, const char *s2, int n)
{
    for (int i = 0; s1[i] != '\0' && s2[i] != '\0'; i++) {
        if (i != n) {
            my_funcond(s1, s2, i);
        } else {
            return 0;
        }
    }
    return 0;
}
