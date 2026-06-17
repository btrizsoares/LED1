#include <stdio.h>
// função que soma os elementos de um vetor usando ponteiro
    int somaVetor(int *v, int n) {
        int soma = 0;
        int *p = v;
        // ponteiro p aponta para o início do vetor

        for (int i = 0; i < n; i++) {
            soma += *p; // adiciona o valor apontado por p à soma
            p++; // avança o ponteiro para o próximo elemento do vetor
        }
    
    return soma;
    }
int main (void) {
    int v[] = {10, 20, 30, 40, 50};
    int n = 5;

    int resultado = somaVetor(v, n);  // chama a função passando o vetor (endereço) e o tamanho

    printf("Soma: %d\n", resultado);  // imprime o resultado da soma
    return 0;
}