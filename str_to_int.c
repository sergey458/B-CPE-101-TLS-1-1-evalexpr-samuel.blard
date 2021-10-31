/*
** EPITECH PROJECT, 2021
** converter
** File description:
** converter str to int
*/

#include "include/my.h"
int makeop(int op1, char operand, int op2);

int find_operand(char *str)
{
    char op[] = "*/%+-";
    int operand = 0;

    for (int i = 0; op[i] != '\0'; i++) {
        for (int j = 0; str[j] != '\0'; j++) {
            if (str[j] == op[i]) {
                operand = j;
            }
        }
    }
    return operand;
}

int str_to_int(char *str)
{
    int nb1 = 0;
    int nb2 = 0;
    int cmb = 0;
    int n = 1;
    int res;
    int operand_i = 0;
    char operand;

    str = my_revstr(str);
    operand_i = find_operand(str);
    operand = str[operand_i];

    for (int i = 0; str[i] != operand; i++) {
        cmb = str[i];
        if (cmb <= 58 && cmb >= 48) {
            nb2 += (cmb - 48) * n;
            n*=10;
        } 
    }
    n = 1;
    for (int i = operand_i; str[i] != '\0'; i++) {
        cmb = str[i];
        if (cmb <= 58 && cmb >= 48) {
            nb1 += (cmb - 48) * n;
            n*=10;
        }
    }

    my_put_nbr(nb1);
    my_putchar(operand);
    my_put_nbr(nb2);
    //res = makeop(nb1, operand, nb2);
    my_put_nbr(res);
    return res;
}

int long_str(char *str) {
    char op[] = "()*/%+-";
    char operand[30000];
    int *numbers;
    int indexo = 0;
    int indexnb = 0;
    int multip = 1;

    numbers = malloc(sizeof(char) * my_strlen(str));
    for (int i = 0; str[i] != '\0'; i++) {
        for (int j = 0; op[j] != '\0'; j++) {
            if (str[i] == op[j]) {
                operand[indexo] = op[j];
                //my_putchar(operand[indexo]);
                indexo++;
                multip = 1;
                //my_putchar(operand[indexo]);
            } else {
                numbers[indexnb] = (str[i] - '0') * multip;
                my_put_nbr(numbers[indexnb]);
                my_putchar('\n');
                indexnb++;
                multip*=10;
            }
        }
    }
    my_putstr(operand);
    //my_put_nbr(numbers);
}

int main(int ac, char **av)
{
    if (ac == 2) {
        long_str(av[1]);
    }
    return 0;
}
