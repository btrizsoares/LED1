#include <stdio.h>
#include <string.h>

// definição da struct Funcionario
typedef struct {
    char nome[100];        // nome do funcionário
    float salario;         // salário
    int identificador;     // ID
    char cargo[50];        // cargo
} Funcionario;

// função para preencher os dados de um funcionário
void preencherFuncionario(Funcionario *f) {
    printf("Nome: ");
    fgets(f->nome, 100, stdin); 
    // lê o nome (com espaços)

    f->nome[strcspn(f->nome, "\n")] = '\0'; 
    // remove o \n do final

    printf("Salario: ");
    scanf("%f", &f->salario); 
    // lê o salário

    printf("Identificador: ");
    scanf("%d", &f->identificador); 
    // lê o ID

    getchar(); 
    // limpa o ENTER deixado pelo scanf

    printf("Cargo: ");
    fgets(f->cargo, 50, stdin); 
    // lê o cargo

    f->cargo[strcspn(f->cargo, "\n")] = '\0'; 
    // remove o \n do final
}

// função para imprimir os dados de um funcionário
void imprimirFuncionario(Funcionario *f) {
    printf("\n--- Dados do Funcionario ---\n");
    printf("Nome: %s\n", f->nome);
    printf("ID: %d\n", f->identificador);
    printf("Cargo: %s\n", f->cargo);
    printf("Salario: R$ %.2f\n", f->salario);
}

// função para alterar o salário
void alterarSalario(Funcionario *f, float novoSalario) {
    f->salario = novoSalario; 
    // altera diretamente o salário via ponteiro
}

// função que encontra o maior e o menor salário
void imprimirExtremosSalariais(Funcionario funcionarios[], int tam) {
    if (tam <= 0) return; 
    // validação

    int indiceMaior = 0;
    int indiceMenor = 0;
    // começa assumindo que o primeiro é maior e menor

    for (int i = 1; i < tam; i++) {
        if (funcionarios[i].salario > funcionarios[indiceMaior].salario) {
            indiceMaior = i; 
            // atualiza índice do maior salário
        }

        if (funcionarios[i].salario < funcionarios[indiceMenor].salario) {
            indiceMenor = i; 
            // atualiza índice do menor salário
        }
    }

    printf("\n--- Maior Salario ---\n");
    printf("Cargo: %s | Salario: R$ %.2f\n",
           funcionarios[indiceMaior].cargo,
           funcionarios[indiceMaior].salario);

    printf("\n--- Menor Salario ---\n");
    printf("Cargo: %s | Salario: R$ %.2f\n",
           funcionarios[indiceMenor].cargo,
           funcionarios[indiceMenor].salario);
}

int main() {
    int n = 2; 
    // quantidade de funcionários

    Funcionario lista[n]; 
    // vetor de structs

    for (int i = 0; i < n; i++) {
        printf("\nCadastro do Funcionario %d:\n", i + 1);
        preencherFuncionario(&lista[i]); 
        // passa o endereço de cada funcionário
    }

    imprimirExtremosSalariais(lista, n); 
    // mostra o maior e menor salário

    return 0;
}