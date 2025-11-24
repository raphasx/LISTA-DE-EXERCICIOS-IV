#include <stdio.h>
#include <string.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

struct Aluno cadastrarAluno(struct Aluno turma[], int pos) {
    struct Aluno temp;

    printf("Informe o nome do estudante: ");
    scanf("%s", temp.nome);

    printf("Informe a idade do estudante: ");
    scanf("%d", &temp.idade);

    printf("Informe a nota final do estudante: ");
    scanf("%f", &temp.nota);
    
    printf("\nAluno cadastrado com sucesso!\n");

    turma[pos] = temp;

    return temp;
}

void apagarAluno(struct Aluno turma[], int indice) {
    struct Aluno vazio = {"", 0, 0.0};
    turma[indice] = vazio;
}

void listarAlunos(struct Aluno turma[]) {
    printf("\n=== RELACAO DE ESTUDANTES ===\n\n");

    for (int i = 0; i < 4; i++) {
        printf("--- ESTUDANTE %d ---\n", i);

        if (strlen(turma[i].nome) == 0) {
            printf("Registro vazio.\n\n");
        } else {
            printf("Nome : %s\n", turma[i].nome);
            printf("Idade: %d anos\n", turma[i].idade);
            printf("Nota : %.2f\n\n", turma[i].nota);
        }
    }
}

int main() {
    struct Aluno turma[4] = {
        {"", 0, 0}, {"", 0, 0}, {"", 0, 0}, {"", 0, 0}
    };

    int escolha, indice;
    int ativo = 1;

    while (ativo) {
        printf("\n===== SISTEMA DE ALUNOS =====\n");
        printf("[1] Adicionar estudante\n");
        printf("[2] Excluir estudante\n");
        printf("[3] Mostrar estudantes\n");
        printf("[4] Finalizar programa\n");
        printf("> ");
        scanf("%d", &escolha);

        switch (escolha) {

            case 1:
                printf("Escolha a posicao (0 a 3): ");
                scanf("%d", &indice);

                if (indice >= 0 && indice < 4) {
                    cadastrarAluno(turma, indice);
                } else {
                    printf("Posição invalida!\n");
                }
                break;

            case 2:
                printf("Digite o indice (0 a 3) para excluir: ");
                scanf("%d", &indice);

                if (indice >= 0 && indice < 4) {
                    apagarAluno(turma, indice);
                } else {
                    printf("Indice invalido!\n");
                }
                break;

            case 3:
                listarAlunos(turma);
                break;

            case 4:
                printf("Saindo do sistema...\n");
                ativo = 0;
                break;

            default:
                printf("Opção inexistente!\n");
        }
    }

    return 0;
}

