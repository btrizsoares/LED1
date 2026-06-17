#include <stdio.h>

// função que inverte os elementos de um vetor usando ponteiros
void inverter(int *v, int n) {
    int *inicio = v;         
    // ponteiro para o primeiro elemento do vetor
    int *fim = v + n - 1;    
    // ponteiro para o último elemento do vetor
    int temp;                
    // variável auxiliar para troca

    while (inicio < fim) {   
        // continua enquanto inicio não ultrapassar fim
        temp = *inicio; // guarda o valor do início
        *inicio = *fim; // coloca o valor do fim no início
        *fim = temp; // coloca o valor guardado no fim
        inicio++; // avança o ponteiro do início
        fim--; // recua o ponteiro do fim
    }
}

int main (void) {
    int v[] = {1, 2, 3, 4, 5}; 
    // vetor inicial
    int n = 5; 
    // tamanho do vetor

    printf("Vetor original: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]); 
        // imprime o vetor na ordem normal
    }

    inverter(v, n); 
    // chama a função para inverter o vetor

    printf("\nVetor invertido: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]); 
        // imprime o vetor já invertido
    }

    return 0;
}