#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NOMES 100
#define TAM_BUFFER 100

int main() {
    int n, i;
    char **nomes; 
    // vetor de ponteiros → cada posição vai apontar para uma string

    int *idades; 
    // vetor dinâmico de idades

    char buffer[TAM_BUFFER]; 
    // buffer temporário para leitura do nome

    printf("Digite o numero de pessoas (maximo %d): ", MAX_NOMES);
    scanf("%d", &n);
    getchar(); 
    // limpa o ENTER deixado pelo scanf

    if (n > MAX_NOMES || n <= 0) {
        printf("Quantidade invalida.\n");
        return 1; 
        // valida o tamanho
    }

    nomes = (char **)malloc(n * sizeof(char *)); 
    // aloca vetor de ponteiros para strings

    idades = (int *)malloc(n * sizeof(int)); 
    // aloca vetor de idades

    if (nomes == NULL || idades == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1; 
        // verifica erro de alocação
    }

    for (i = 0; i < n; i++) {
        printf("\nDigite o nome completo da pessoa %d: ", i + 1);

        fgets(buffer, TAM_BUFFER, stdin); 
        // lê o nome (com espaços)

        buffer[strcspn(buffer, "\n")] = '\0'; 
        // remove o '\n' do final da string

        nomes[i] = (char *)malloc((strlen(buffer) + 1) * sizeof(char)); 
        // aloca memória EXATA para o nome

        strcpy(nomes[i], buffer); 
        // copia o nome do buffer para a memória alocada

        printf("Digite a idade de %s: ", nomes[i]);
        scanf("%d", &idades[i]);
        getchar(); 
        // limpa o ENTER novamente
    }

    printf("\n--- Pessoas Cadastradas ---\n");
    for (i = 0; i < n; i++) {
        printf("Nome: %-20s | Idade: %d\n", nomes[i], idades[i]); 
        // imprime nome e idade formatados
    }

    for (i = 0; i < n; i++) {
        free(nomes[i]); 
        // libera cada string individual
    }

    free(nomes); 
    // libera o vetor de ponteiros

    free(idades); 
    // libera o vetor de idades

    return 0;
}