/*
** EPITECH PROJECT, 2021
** my_revstr
** File description:
** this program will reverse a string
*/

char *my_revstr(char *str)
{
    char temp;
    int idx;
    int lenght;

    idx = 0;
    lenght = my_strlen(str) - 1;
    while (idx <= lenght / 2) {
        temp = str[idx];
        str[idx] = str[lenght - idx];
        str[lenght - idx] = temp;
	idx += 1;
    }
    return (str);
}
