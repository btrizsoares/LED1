#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    float *vetor;
    float soma = 0.0, media;

    printf("Digite o tamanho do vetor (n): ");
    scanf("%d", &n); 
    // lê o tamanho do vetor

    if (n <= 0) {
        return 1; 
        // encerra o programa se n for inválido
    }

    vetor = (float *) malloc(n * sizeof(float)); 
    // aloca memória dinamicamente para n floats

    if (vetor == NULL) {
        return 1; 
        // verifica se a alocação falhou
    }

    printf("Digite os %d valores:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", (vetor + i)); 
        // lê os valores usando ponteiro
    }

    float *ptr = vetor; 
    // ponteiro auxiliar apontando para o início do vetor

    for (int i = 0; i < n; i++) {
        soma += *(ptr + i); 
        // soma os valores do vetor usando ponteiro
    }
    
    media = soma / n; 
    // calcula a média

    printf("\nMédia: %.2f\n", media); 
    // imprime a média com 2 casas decimais

    free(vetor); 
    // libera a memória alocada

    vetor = NULL; 
    // evita ponteiro "solto"

    return 0;
}