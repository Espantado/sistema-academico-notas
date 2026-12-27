#include <stdio.h>

#define MAX_ALUNOS 100

typedef struct {
    float nota1, nota2, nota3;
    float media;
} Aluno;

void cadastrarAlunos(Aluno alunos[], int *quantidade);
void mostrarResultados(Aluno alunos[], int quantidade);
void mostrarEstatisticas(Aluno alunos[], int quantidade);
void lerNota(float *nota, int numero);
void calcularMedia(Aluno *aluno);

int main() {
    Aluno alunos[MAX_ALUNOS];
    int quantidade = 0;
    int opcao;

    do {
        printf("\n============================\n");
        printf("      SISTEMA ACADEMICO\n");
        printf("============================\n");
        printf("1 - Cadastrar alunos e notas\n");
        printf("2 - Mostrar resultados\n");
        printf("3 - Mostrar estatisticas da turma\n");
        printf("4 - Sair\n");
        printf("Digite uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarAlunos(alunos, &quantidade);
                break;

            case 2:
                mostrarResultados(alunos, quantidade);
                break;

            case 3:
                mostrarEstatisticas(alunos, quantidade);
                break;

            case 4:
                printf("Programa encerrado!\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 4);

    return 0;
}

void lerNota(float *nota, int numero) {
    do {
        printf("Digite a nota %d (0 a 10): ", numero);
        scanf("%f", nota);

        if (*nota < 0 || *nota > 10) {
            printf("Nota invalida! Tente novamente.\n");
        }

    } while (*nota < 0 || *nota > 10);
}

void calcularMedia(Aluno *aluno) {
    aluno->media = (aluno->nota1 + aluno->nota2
                   + aluno->nota3) / 3.0;
}

void cadastrarAlunos(Aluno alunos[], int *quantidade) {
    int n;

    printf("Quantos alunos deseja cadastrar? ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_ALUNOS - *quantidade) {
        printf("Quantidade invalida ou limite excedido!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("\nAluno %d\n", *quantidade + 1);

        lerNota(&alunos[*quantidade].nota1, 1);
        lerNota(&alunos[*quantidade].nota2, 2);
        lerNota(&alunos[*quantidade].nota3, 3);

        calcularMedia(&alunos[*quantidade]);

        (*quantidade)++;

        printf("Notas cadastradas com sucesso!\n");
    }
}

void mostrarResultados(Aluno alunos[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    for (int i = 0; i < quantidade; i++) {
        printf("\nAluno %d\n", i + 1);
        printf("Nota 1: %.2f\n", alunos[i].nota1);
        printf("Nota 2: %.2f\n", alunos[i].nota2);
        printf("Nota 3: %.2f\n", alunos[i].nota3);
        printf("Media: %.2f\n", alunos[i].media);

        if (alunos[i].media >= 7.0) {
            printf("Situacao: APROVADO\n");
        } else if (alunos[i].media >= 4.0) {
            printf("Situacao: RECUPERACAO\n");
        } else {
            printf("Situacao: REPROVADO\n");
        }
    }
}

void mostrarEstatisticas(Aluno alunos[], int quantidade) {
    int aprovados = 0;
    int recuperacao = 0;
    int reprovados = 0;

    float soma = 0;
    float maior, menor;

    if (quantidade == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    maior = alunos[0].media;
    menor = alunos[0].media;

    for (int i = 0; i < quantidade; i++) {
        soma += alunos[i].media;

        if (alunos[i].media > maior) {
            maior = alunos[i].media;
        }

        if (alunos[i].media < menor) {
            menor = alunos[i].media;
        }

        if (alunos[i].media >= 7.0) {
            aprovados++;
        } else if (alunos[i].media >= 4.0) {
            recuperacao++;
        } else {
            reprovados++;
        }
    }

    printf("\n===== ESTATISTICAS DA TURMA =====\n");
    printf("Total de alunos: %d\n", quantidade);
    printf("Media geral: %.2f\n", soma / quantidade);
    printf("Maior media: %.2f\n", maior);
    printf("Menor media: %.2f\n", menor);
    printf("Aprovados: %d\n", aprovados);
    printf("Em recuperacao: %d\n", recuperacao);
    printf("Reprovados: %d\n", reprovados);
}
