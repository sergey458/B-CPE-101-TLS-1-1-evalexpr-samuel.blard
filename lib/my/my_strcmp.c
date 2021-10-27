/*
** EPITECH PROJECT, 2021
** my_strcmp
** File description:
** This file will compare 2 str
*/

int my_strcmp(const char *s1, const char *s2)
{

    for (int i = 0; s1[i] != '\0' && s2[i] != '\0'; i++) {
        if (s1[i] < s2[i]) {
            return 1;
        } else if (s1[i] > s2[i]) {
            return -1;
        }
    }
    return 0;
}
