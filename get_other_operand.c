/*
** EPITECH PROJECT, 2021
** get_other_operand
** File description:
** Define where is the start and the end of the operation
*/
#include <stddef.h>
#include "./include/my.h"

int compare_op(char operand, char op, int index)
{
    int other_operand = 0;

    if (op == operand) {
        other_operand = index;
    }
    return other_operand;
}

int prev_operand(char operand, char *op, int p_index)
{
    char o_operand[] = ")*/%+-";
    int index_po = 0;
    int index = 0;
    int poperand = 0;

    while (o_operand[index] != '\0' && index_po != 1) {
        if (op[p_index] == o_operand[index]) {
            poperand = index;
            index_po == 1;
        }
        index++;
    }
    return poperand;
}

int next_operand(char operand, char *op, int n_index)
{
    char o_operand[] = ")*/%+-";
    int index_no = 0;
    int index = 0;
    int noperand = 0;

    while (o_operand[index] != '\0' && index_no != 1) {
        if (op[n_index] == o_operand[index]) {
            noperand = index;
            index_no == 1;
        }
        index++;
    }
    return noperand;
}
