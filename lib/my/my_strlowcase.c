/*
** EPITECH PROJECT, 2021
** my_strlowercase
** File description:
** put all the str in lowercase
*/

int  up_to_low(char *str, int i, int j)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    if (uppercase[j] == str[i]) {
        str[i] = lowercase[j];
    }
}

char *my_strlowcase(char *str)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    for (int i = 0; str[i] != '\0'; i++) {
        for (int j = 0; uppercase[j] != '\0'; j++) {
            up_to_low(str, i, j);
        }
    }
    return str;
}
