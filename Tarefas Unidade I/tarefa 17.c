#include <stdio.h>
#include <string.h>

// definição da struct Pessoa
typedef struct {
    char nome[100];        // nome da pessoa
    char documento[20];    // documento (ex: RG/CPF)
    int idade;             // idade
} Pessoa;

// função para preencher os dados de uma pessoa
void preencherPessoa(Pessoa *p) {
    printf("Digite o nome: ");
    fgets(p->nome, 100, stdin); 
    // lê o nome (com espaços)

    p->nome[strcspn(p->nome, "\n")] = '\0'; 
    // remove o \n do final

    printf("Digite o numero do documento: ");
    fgets(p->documento, 20, stdin); 
    // lê o documento

    p->documento[strcspn(p->documento, "\n")] = '\0'; 
    // remove o \n

    printf("Digite a idade: ");
    scanf("%d", &p->idade); 
    // lê a idade

    getchar(); 
    // limpa o ENTER do buffer
}

// função para imprimir os dados de uma pessoa
void imprimirPessoa(Pessoa *p) {
    printf("\n--- Dados da Pessoa ---\n");
    printf("Nome: %s\n", p->nome);
    printf("Documento: %s\n", p->documento);
    printf("Idade: %d anos\n", p->idade);
}

// função para atualizar a idade
void atualizarIdade(Pessoa *p, int novaIdade) {
    p->idade = novaIdade; 
    // altera diretamente via ponteiro
}

// função que encontra a pessoa mais velha e a mais nova
void imprimirMaisVelhaEMaisNova(Pessoa pessoas[], int tam) {
    if (tam <= 0) return; 
    // validação

    int indiceMaisVelha = 0;
    int indiceMaisNova = 0;
    // assume inicialmente a primeira pessoa

    for (int i = 1; i < tam; i++) {
        if (pessoas[i].idade > pessoas[indiceMaisVelha].idade) {
            indiceMaisVelha = i; 
            // atualiza índice da pessoa mais velha
        }

        if (pessoas[i].idade < pessoas[indiceMaisNova].idade) {
            indiceMaisNova = i; 
            // atualiza índice da pessoa mais nova
        }
    }

    printf("\nPessoa mais velha: %s (%d anos)", 
           pessoas[indiceMaisVelha].nome, 
           pessoas[indiceMaisVelha].idade);

    printf("\nPessoa mais nova: %s (%d anos)\n", 
           pessoas[indiceMaisNova].nome, 
           pessoas[indiceMaisNova].idade);
}

int main() {
    int n;

    printf("Quantas pessoas deseja cadastrar? ");
    scanf("%d", &n);
    getchar(); 
    // limpa o ENTER

    Pessoa lista[n]; 
    // vetor de structs (tamanho definido pelo usuário)

    for (int i = 0; i < n; i++) {
        printf("\nCadastro da Pessoa %d:\n", i + 1);
        preencherPessoa(&lista[i]); 
        // passa o endereço de cada pessoa
    }

    imprimirMaisVelhaEMaisNova(lista, n); 
    // mostra a mais velha e a mais nova

    return 0;
}