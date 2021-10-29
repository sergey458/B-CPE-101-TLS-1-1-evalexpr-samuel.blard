/*
** EPITECH PROJECT, 2021
** MAKEOP
** File description:
** C program
*/
#include "./include/my.h"
#include <stdio.h>
#include "operations.c"

int subs_p2(char *op22)
{
    int ope2 = 0;
    int r = 1;
    int sum = 0;

    for (int k = 0; op22[k] != '\0'; k++) {
        if (op22[k] == '-') {
            ope2 = ope2 * (-1);
        }
        else {
            ope2 += (op22[k] - '0') * r;
            r *= 10;
        }
    }
    return ope2;
}

int subs(char *op1, char *op2)
{
    int ope1 = 0;
    int ope2 = 0;
    int r = 1;
    int sum = 0;

    op1 = my_revstr(op1);
    op2 = my_revstr(op2);
    for (int k = 0; op1[k] != '\0'; k++) {
        if (op1[k] == '-') {
            ope1 = ope1 * (-1);
        }
        else {
            ope1 += (op1[k] - '0') * r;
            r *= 10;
        }
    }
    ope2 = subs_p2(op2);
    sum = ope1 - ope2;
    return sum;
}

int makeop(char *op1, char operand, char *op2)
{
    int res = 0;

    if (operand == '*') {
        res = multi(my_strdup(op1), my_strdup(op2));
    }
    if (operand == '/') {
        res = divis(my_strdup(op1), my_strdup(op2));
    }
    if (operand == '%') {
        res = modulo(my_strdup(op1), my_strdup(op2));
    }
    if (operand == '+') {
        res = add(my_strdup(op1), my_strdup(op2));
    }
    if (operand == '-') {
        res = subs(my_strdup(op1), my_strdup(op2));
    }
    return res;
}

int main()
{
    int res = 0;
    char op01[] = {"5"};
    char op02[] = {"2"};
    char operand1 = '%';

    res = makeop(op01, operand1, op02);
    my_put_nbr(res);
    return res;
}
