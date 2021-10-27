/*
** EPITECH PROJECT, 2021
** my_strupcase
** File description:
** put every letter of my str in uppercase
*/

int  low_to_up(char *str, int i, int j)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    if (lowercase[j] == str[i]) {
        str[i] = uppercase[j];
    }
}

char *my_strupcase(char *str)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    for (int i = 0; str[i] != '\0'; i++) {
        for (int j = 0; lowercase[j] != '\0'; j++) {
            low_to_up(str, i, j);
        }
    }
    return str;
}
