/*
** EPITECH PROJECT, 2021
** OPERATIONS
** File description:
** File which contains the functions used by the EvalExpr.
*/
#include <stddef.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "./include/my.h"

int multi(char *op1, char *op2)
{
    op1 = my_revstr(op1);
    op2 = my_revstr(op2);
    int ope1 = 0;
    int ope2 = 0;
    int r = 1;
    int sum = 0;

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

int main(int argc, char **argv)
{
    int res;
    res = multi(argv[1], argv[2]);
    my_put_nbr(res);
    return res;
}
