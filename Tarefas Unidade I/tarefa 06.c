#include <stdio.h>
int main () {
    int v[5] = {1, 2, 3, 4, 5}; // vetor com 5 posições já inicializadas
    int *p;
    p = v; 
    // p passa a apontar para o primeiro elemento do vetor
    // (v já representa o endereço de v[0])

    for (int i = 0; i < 5; i++) {
        printf("Elemento %d: %d (Endereço: %p)\n", i, *(p + i), (p + i));
    }
    return 0;
}