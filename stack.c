#include "stack.h"
// push to operation stack
void pushOp(char *stack, int *top, char x) {
    *top = *top + 1;
    stack[*top] = x;
}
// pop from operation stack
char popOp(const char *stack, int *top) {
    char x = stack[*top];
    *top = *top - 1;
    return x;
}
// push to Num stack
void pushNum(double *stack, int *top, double x) {
    *top = *top + 1;
    stack[*top] = x;
}
// pop from Num stack
double popNum(const double *stack, int *top) {
    double x = stack[*top];
    *top = *top - 1;
    return x;
}