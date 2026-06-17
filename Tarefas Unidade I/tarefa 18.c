#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_VAGAS 3
#define MAX_TURMAS 2

// struct que representa um aluno
struct aluno {
    int mat;            // matrícula
    char nome[81];      // nome
    float tags[3];      // notas
    float media;        // média
};
typedef struct aluno Aluno;

// struct que representa uma turma
struct turma {
    char id;                    // identificador da turma
    int vagas;                  // vagas disponíveis
    Aluno* alunos[MAX_VAGAS];   // vetor de ponteiros para alunos
};
typedef struct turma Turma;

// protótipos das funções
Turma* cria_turma(char id);
void matricula_aluno(Turma* turma, int mat, char* nome);
void lanca_notas(Turma* turma);
void imprime_alunos(Turma* turma);
void imprime_turmas(Turma** turmas, int n);
Turma* procura_turma(Turma** turmas, int n, char id);

int main() {
    Turma* turmas[MAX_TURMAS]; 
    // vetor de ponteiros para turmas

    int n_turmas = 0;
    int opcao;

    printf("Bem-vindo ao Programa de Gerenciamento de Turmas!\n");

    do {
        printf("\nMENU:\n1 - Criar turma\n2 - Listar turmas\n3 - Matricular aluno\n");
        printf("4 - Lancar notas\n5 - Listar alunos\n6 - Sair\n");
        printf("Digite sua opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            // criar turma
            if (n_turmas < MAX_TURMAS) {
                char id;
                printf("Digite um id: ");
                scanf(" %c", &id);

                turmas[n_turmas++] = cria_turma(id);
                // cria e adiciona a turma

                printf("Turma %c criada com sucesso!\n", id);
            } else {
                printf("Limite de turmas atingido!\n");
            }
        } 
        else if (opcao == 2) {
            // listar turmas
            imprime_turmas(turmas, n_turmas);
        }
        else if (opcao == 3) {
            // matricular aluno
            char id;
            printf("Digite o id da turma: ");
            scanf(" %c", &id);

            Turma* t = procura_turma(turmas, n_turmas, id);
            if (t) {
                int mat;
                char nome[81];

                printf("Digite a matricula: ");
                scanf("%d", &mat);

                printf("Digite o nome: ");
                scanf(" %[^\n]s", nome); 
                // lê nome com espaços

                matricula_aluno(t, mat, nome);
            } else {
                printf("Turma inexistente!\n");
            }
        }
        else if (opcao == 4) {
            // lançar notas
            char id;
            printf("Digite o id da turma: ");
            scanf(" %c", &id);

            Turma* t = procura_turma(turmas, n_turmas, id);
            if (t) {
                lanca_notas(t);
            } else {
                printf("Turma inexistente!\n");
            }
        }
        else if (opcao == 5) {
            // listar alunos
            char id;
            printf("Digite o id da turma: ");
            scanf(" %c", &id);

            Turma* t = procura_turma(turmas, n_turmas, id);
            if (t) {
                imprime_alunos(t);
            } else {
                printf("Turma inexistente!\n");
            }
        }

    } while (opcao != 6);

    printf("Obrigado por usar este programa!\n");
    return 0;
}

// cria uma nova turma
Turma* cria_turma(char id) {
    Turma* t = (Turma*) malloc(sizeof(Turma)); 
    // aloca memória para a turma

    t->id = id;
    t->vagas = MAX_VAGAS;

    for (int i = 0; i < MAX_VAGAS; i++) {
        t->alunos[i] = NULL; 
        // inicialmente sem alunos
    }

    return t;
}

// matricula um aluno na turma
void matricula_aluno(Turma* turma, int mat, char* nome) {
    if (turma->vagas > 0) {
        for (int i = 0; i < MAX_VAGAS; i++) {
            if (turma->alunos[i] == NULL) {
                Aluno* novo = (Aluno*) malloc(sizeof(Aluno)); 
                // cria novo aluno

                novo->mat = mat;
                strcpy(novo->nome, nome);

                for(int j = 0; j < 3; j++) 
                    novo->tags[j] = 0; 
                // inicializa notas

                novo->media = 0;

                turma->alunos[i] = novo; 
                // adiciona na turma

                turma->vagas--; 
                // diminui vagas

                printf("Aluno matriculado com sucesso!\n");
                return;
            }
        }
    } else {
        printf("Turma lotada!\n");
    }
}

// lança notas e calcula média
void lanca_notas(Turma* turma) {
    for (int i = 0; i < MAX_VAGAS; i++) {
        if (turma->alunos[i] != NULL) {
            float soma = 0;

            printf("Matricula: %d\tAluno: %s\n",
                   turma->alunos[i]->mat,
                   turma->alunos[i]->nome);

            for (int j = 0; j < 3; j++) {
                printf("Digite a nota %d: ", j + 1);
                scanf("%f", &turma->alunos[i]->tags[j]);

                soma += turma->alunos[i]->tags[j];
            }

            turma->alunos[i]->media = soma / 3.0; 
            // calcula média
        }
    }
}

// imprime alunos da turma
void imprime_alunos(Turma* turma) {
    for (int i = 0; i < MAX_VAGAS; i++) {
        if (turma->alunos[i] != NULL) {
            printf("Matricula: %d\nNome: %s\nMedia: %.1f\n",
                   turma->alunos[i]->mat,
                   turma->alunos[i]->nome,
                   turma->alunos[i]->media);
        }
    }
}

// imprime todas as turmas
void imprime_turmas(Turma** turmas, int n) {
    for (int i = 0; i < n; i++) {
        printf("Turma %c - %d vagas disponiveis\n",
               turmas[i]->id,
               turmas[i]->vagas);
    }
}

// procura uma turma pelo ID
Turma* procura_turma(Turma** turmas, int n, char id) {
    for (int i = 0; i < n; i++) {
        if (turmas[i]->id == id) {
            return turmas[i]; 
            // retorna a turma encontrada
        }
    }
    return NULL; 
    // não encontrou
}