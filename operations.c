/*
** EPITECH PROJECT, 2021
** OPERATIONS
** File description:
** File which contains the functions used by the EvalExpr.
*/
#include "./include/my.h"
#include <stdio.h>

int multi(int op1, int op2)
{
    int sum = 0;

    sum = op1 * op2;
    return sum;
}

int divis(int op1, int op2)
{
    int sum = 0;

    sum = op1 / op2;
    return sum;
}

int add(int op1, int op2)
{
    int sum = 0;

    sum = op1 + op2;
    return sum;
}

int modulo(int op1, int op2)
{
    int sum = 0;

    sum = op1 % op2;
    return sum;
}
