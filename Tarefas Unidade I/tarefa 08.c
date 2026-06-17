#include <stdio.h>
    // função que encontra o maior elemento de um vetor usando ponteiros
    int maiorElemento(int *v, int n) {
    int *p = v; // ponteiro p aponta para o início do vetor
    int maior = *p;  // inicializa o maior com o primeiro elemento do vetor

    for (int i = 0; i < n; i++) {
        if (*p > maior) {
            maior = *p; // se o valor atual for maior, atualiza
        }
        p++; // avança para o próximo elemento
    }
    return maior; // retorna o maior valor encontrado
}

int main (void) {
    int v[] = {10, 20, 5, 40, 30};
    int n = 5;

    int resultado = maiorElemento(v, n); // chama a função passando o vetor (endereço) e o tamanho

    printf("Maior elemento: %d\n", resultado); // imprime o maior valor

    return 0;
}