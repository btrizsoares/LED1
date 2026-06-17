#include <stdio.h>
#include <stdlib.h>

int main() {
    int linhas, colunas;
    int **matriz; 
    // ponteiro para ponteiro → representa uma matriz dinâmica

    int i, j;

    printf("Digite o numero de linhas e de colunas: ");
    scanf("%d %d", &linhas, &colunas); 
    // lê dimensões da matriz

    matriz = (int **)malloc(linhas * sizeof(int *)); 
    // aloca um vetor de ponteiros (cada linha)

    if (matriz == NULL) {
        return 1; 
        // erro na alocação
    }

    for (i = 0; i < linhas; i++) {
        matriz[i] = (int *)malloc(colunas * sizeof(int)); 
        // aloca cada linha com 'colunas' elementos

        if (matriz[i] == NULL) {
            return 1; 
            // erro na alocação de alguma linha
        }
    }

    printf("Digite os elementos da matriz:\n");
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]); 
            // lê cada elemento da matriz
        }
    }

    printf("\n--- Matriz Original ---\n");
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            printf("%d\t", matriz[i][j]); 
            // imprime a matriz normal
        }
        printf("\n");
    }

    printf("\n--- Matriz Transposta ---\n");
    for (j = 0; j < colunas; j++) {
        for (i = 0; i < linhas; i++) {
            printf("%d\t", matriz[i][j]); 
            // troca i com j → imprime a transposta
        }
        printf("\n");
    }

    for (i = 0; i < linhas; i++) {
        free(matriz[i]); 
        // libera cada linha
    }

    free(matriz); 
    // libera o vetor de ponteiros

    return 0;
}