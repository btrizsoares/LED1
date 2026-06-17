#include <stdio.h>

// função que soma dois números usando ponteiros
void soma (int *a, int *b, int *resultado) {
    *resultado = *a + *b;
    // pega o valor apontado por a e b e guarda a soma em resultado
}

int main () {
    int n1, n2, res;
    // n1 e n2 são os valores digitados
    // res vai guardar o resultado
    
    printf("Digite o valor de A:");
    scanf("%d", &n1);
    printf("digite o valor de B:");
    scanf("%d", &n2);

    soma(&n1, &n2, &res);
    // passa os ENDEREÇOS das variáveis para a função

    printf("O resultado é: %d\n", res);
    // imprime o resultado da soma

    return 0;
}