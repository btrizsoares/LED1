#include <stdio.h>
// função que compara dois valores usando ponteiros
int maior(int *a, int *b) {
    if (*a > *b) {
        printf("A é maior");
        // função que compara dois valores usando ponteiros
    } else {
        printf("B é maior");
        // se não, imprime que B é maior
    }
    return 1;
}

int main () {
    int A, B;
    printf("digite o valor de A e B: ");
    scanf("%d %d", &A, &B);
    maior(&A, &B);
    return 0;
}