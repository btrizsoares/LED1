#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, i, j;
    int **matriz; 
    // ponteiro para ponteiro → matriz dinâmica

    printf("Digite a ordem da matriz quadrada (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1; 
        // verifica se a entrada é válida
    }

    matriz = (int **)malloc(n * sizeof(int *)); 
    // aloca um vetor de ponteiros (linhas)

    for (i = 0; i < n; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int)); 
        // aloca cada linha com n colunas
    }

    srand(time(NULL)); 
    // inicializa o gerador de números aleatórios

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            matriz[i][j] = (rand() % 100) + 1; 
            // gera números aleatórios de 1 a 100
        }
    }

    printf("\nMatriz %dx%d resultante:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", matriz[i][j]); 
            // imprime cada elemento da matriz
        }
        printf("\n");
    }

    for (i = 0; i < n; i++) {
        free(matriz[i]); 
        // libera cada linha
    }

    free(matriz); 
    // libera o vetor de ponteiros

    return 0;
}