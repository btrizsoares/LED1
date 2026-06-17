#include <stdio.h>
#include <stdlib.h>

int main() {
    int *vetor; 
    // ponteiro que vai apontar para o vetor dinâmico

    int n, i;

    printf("Informe o tamanho do vetor: ");
    scanf("%d", &n); 
    // lê o tamanho do vetor

    vetor = (int *) malloc(n * sizeof(int)); 
    // aloca memória para n inteiros

    if (vetor == NULL) {
        printf("Erro: Memória insuficiente!\n");
        return 1; 
        // encerra o programa se falhar
    }

    printf("Digite os %d elementos do vetor:\n", n);
    for (i = 0; i < n; i++) {
        printf("os valores de [%d]: ", i);
        scanf("%d", &vetor[i]); 
        // lê os valores e armazena no vetor
    }

    printf("\nVetor na ordem inversa:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", vetor[i]); 
        // imprime o vetor de trás pra frente
    }

    free(vetor); 
    // libera a memória alocada

    return 0;
}