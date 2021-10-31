/*
** EPITECH PROJECT, 2021
** Eval_expr
** File description:
** Evaluating an Arithmetic Expression
*/
#include <stdlib.h>
#include <string.h>
#include "./include/my.h"

int eval_expr(char const *str);
int prev_operand(char operand, char *op, int n_index);
int next_operand(char operand, char *op, int n_index);
int str_to_int(char *str);

int get_calc(int indexs, int indexe, char *str){
    char *calc;
    int j = 0;
    calc = malloc(sizeof(char) * indexe + 1);

    for (int i = indexs; i != indexe; i++) {
        calc[j] = str[i];
        j++;
    }
    str_to_int(calc);
}

int parent(int i, char operand, char *op) {
    int counter = 0;
    int t_res = 0;
    int find = 0;
    int index2 = 0;
    char calculate[30000];

    i++;
    for (int index = 0; op[index] != '\0'; index++) {
        if (op[index] == '('){
            counter++;
        }
    }
    if (counter != 0) {
        while (counter != 0 && i != my_strlen(op)) {
            calculate[index2] = op[i];
            if (op[i] == '(') {
                counter++;
            } else if (op[i] == ')') {
                counter--;
                find = 1;
            }
            i++;
            index2++;
        }
        calculate[index2 - 1] = '\0';
        t_res = eval_expr(calculate);
    }
    str_to_int(t_res);
    return t_res;
}

int npi(char operand, char *op)
{
    int index = 0;
    int i = 0;
    int len_op = my_strlen(op) - 1;
    int index2 = 0;
    int t_res = 0;
    int noperand, poperand = 0;
    char *o_operand[] = {"(", "*/%", "+-", "end"};
    char calculate[30000];

    for (index = 0; op[index] != operand && op[index] != '\0'; index++);
    my_putstr("test");
    if (operand == '('){
        parent(index, operand, op);
    }
/*
    else {
        for (int p_index = index - 1; p_index != 0; p_index--) {
            if (poperand == 0) {
                calculate[index2] = op[p_index];
                poperand = prev_operand(operand, op, p_index);
                index2++;
            }
        }
        my_put_nbr(poperand);
/*
        for (int n_index = index; op[n_index] != '\0'; n_index++) {
            if (noperand == 0) {
                calculate[index2] = op[n_index];
                noperand = next_operand(operand, op, n_index);
                index2++;
            }
        }
        my_put_nbr(noperand);
*/
//x        my_putchar('\n');
//    }
//    return poperand;
}

int eval_expr(char const *str)
{
    char *operand[] = {"(", "*/%", "+-", "end"};
    char *calc = NULL;
    int res = 0;
    int i = 0;

    calc = malloc((sizeof(char) * my_strlen(str)) + 1);

    for (i = 0; str[i] != '\0'; i++) {
        calc[i] = str[i];
    }
    res = i;
    for (int index = 0; operand[index] != "end"; index++) {
        for (int index2 = 0; operand[index][index2] != '\0'; index2++) {
            res = npi(operand[index][index2], calc);
        }
    }
    return res;
}

int main(int ac , char **av)
{
    if (ac == 2) {
        my_put_nbr(eval_expr(av[1]));
        my_putchar('\n');
        return (0);
    }
    return (84);
}
