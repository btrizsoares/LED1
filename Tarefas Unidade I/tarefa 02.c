#include <stdio.h>

int main () {
    int n = 5;
    int *pn;

    pn = &n; // pn aponta pra n
    *pn = 20; // altera o valor de n através do ponteiro

    printf("o valor de n: %d\n", n);
    printf("o valor de n alterado: %d\n", pn);

    return 0;
}