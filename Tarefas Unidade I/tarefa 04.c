#include <stdio.h>
// função que troca os valores de duas variáveis
void troca (int *a, int *b) {
    int aux; // variável auxiliar
    aux = *a; // guarda o valor de A
    *a = *b; // A recebe o valor de B
    *b = aux; // B recebe o antigo valor de A
}

int main () {
    int A, B;

    printf("Digite o valor de A: ");
    scanf("%d", &A);
    printf("Digite o valor de B: ");
    scanf("%d", &B);

    troca(&A, &B); // passa os endereços de A pra B

    printf("Valores trocados:\n A = %d\n B = %d\n", A, B);
    //imprime os valores trocados

    return 0;
}