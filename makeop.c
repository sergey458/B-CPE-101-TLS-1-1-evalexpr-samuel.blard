/*
** EPITECH PROJECT, 2021
** MAKEOP
** File description:
** C program
*/

#include "./include/my.h"
#include <stdio.h>
int multi(int op1, int op2);
int divis(int op1, int op2);
int modulo(int op1, int op2);
int add(int op1, int op2);


int subs(int op1, int op2)
{
    int sum = 0;

    sum = op1 - op2;
    return sum;
}

int makeop(int op1, char operand, int op2)
{
    int res = 0;

    if (operand == '*') {
        res = multi(op1, op2);
    }
    if (operand == '/') {
        res = divis(op1, op2);
    }
    if (operand == '%') {
        res = modulo(op1, op2);
    }
    if (operand == '+') {
        res = add(op1, op2);
    }
    if (operand == '-') {
        res = subs(op1, op2);
    }
    return res;
}
