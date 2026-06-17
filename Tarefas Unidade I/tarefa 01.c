#include <stdio.h>

int main () {
    int x = 10; // cria uma variável inteira x com valor 10
    int *p; // declara um ponteiro para inteiro


    p = &x; // p recebe o endereço de memória de x

    printf("valor de x: %d\n", x);
    printf("endereço de memoria: %p\n", p);
    printf("valor armazenado em p: %d\n", *p);
    printf("valor apontado por p: %d\n", *p);

    return 0;
}