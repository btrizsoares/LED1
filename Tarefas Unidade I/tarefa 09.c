#include <stdio.h>

int main () {
    int x = 10;
    int *p; // ponteiro para inteiro
    int **pp; // ponteiro para ponteiro (guarda o endereço de outro ponteiro)


    p = &x; // p recebe o endereço de x
    pp = &p; // pp recebe o endereço de p

    printf("x = %d\n", x); // imprime o valor de x
    printf("*p = %d\n", *p); // acessa o valor de x através do ponteiro p
    printf("**pp = %d\n", **pp); // acessa o valor de x através do ponteiro de ponteiro

    return 0;

}