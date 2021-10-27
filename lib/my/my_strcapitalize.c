/*
** EPITECH PROJECT, 2021
** my_strcapitalize
** File description:
** Capitalize only the first letter of each word
*/

void caploop(char *str, int i)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    for (int j = 0; lowercase[j] != '\0'; j++) {
        if (lowercase[j] == str[i]) {
            str[i] = uppercase[j];
        }
    }
}

void lowloop(char *str, int i)
{
    char uppercase[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[] = "abcdefghijklmnopqrstuvwxyz";

    for (int j = 0; uppercase[j] != '\0'; j++) {
        if (uppercase[j] == str[i]) {
            str[i] = lowercase[j];
        }
    }
}

char *my_strcapitalize(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '-' || str [i] == '+') {
            i++;
            caploop(str, i);
        } else if (i == 0) {
            caploop(str, i);
        } else {
            lowloop(str, i);
        }
    }
    return str;
}
