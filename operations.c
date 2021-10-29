/*
** EPITECH PROJECT, 2021
** OPERATIONS
** File description:
** File which contains the functions used by the EvalExpr.
*/
#include "./include/my.h"
#include <stdio.h>

int multi(char *op1, char *op2)
{
    int ope1 = 0;
    int ope2 = 0;
    int r = 1;
    int sum = 0;

    op1 = my_revstr(op1);
    op2 = my_revstr(op2);
    for (int k = 0; op1[k] != '\0'; k++) {
        ope1 += (op1[k] - '0') * r;
        r *= 10;
    }
    r = 1;
    for (int k = 0; op2[k] != '\0'; k++) {
        ope2 += (op2[k] - '0') * r;
        r *= 10;
    }
    sum = ope1 * ope2;
    return sum;
}

int divis(char *op1, char *op2)
{
    int ope1 = 0;
    int ope2 = 0;
    int r = 1;
    int sum = 0;

    op1 = my_revstr(op1);
    op2 = my_revstr(op2);
    for (int k = 0; op1[k] != '\0'; k++) {
        ope1 += (op1[k] - '0') * r;
        r *= 10;
    }
    r = 1;
    for (int k = 0; op2[k] != '\0'; k++) {
        ope2 += (op2[k] - '0') * r;
        r *= 10;
    }
    sum = ope1 / ope2;
    return sum;
}

int add_subs_p2(char *op22)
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

int add_subs(char *op1, char *op2)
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
    ope2 = add_subs_p2(op2);
    sum = ope1 + ope2;
    return sum;
}

int modulo(char *op1, char *op2)
{
    int ope1 = 0;
    int ope2 = 0;
    int r = 1;
    int sum = 0;

    op1 = my_revstr(op1);
    op2 = my_revstr(op2);
    for (int k = 0; op1[k] != '\0'; k++) {
        ope1 += (op1[k] - '0') * r;
        r *= 10;
    }
    r = 1;
    for (int k = 0; op2[k] != '\0'; k++) {
        ope2 += (op2[k] - '0') * r;
        r *= 10;
    }
    sum = ope1 % ope2;
    return sum;
}
