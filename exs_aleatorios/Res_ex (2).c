#include <stdio.h>
#include <string.h>

#define ALUNOS 10
#define NOTAS 4

typedef struct {
    int matricula;
    char nome[50];
    float notas[NOTAS];
} Aluno;

void lerdadosaluno(Aluno aluno[]) {
    for (int i = 0; i < ALUNOS; i++) {
        printf("\nInsira os dados do aluno %d:\n", i + 1);
        printf("Matrícula: ");
        scanf("%d", &aluno[i].matricula);
        getchar(); 
        printf("Nome: ");
        fgets(aluno[i].nome, sizeof(aluno[i].nome), stdin);
        aluno[i].nome[strcspn(aluno[i].nome, "\n")] = '\0'; 

        for (int j = 0; j < NOTAS; j++) {
            printf("Nota %d: ", j + 1);
            scanf("%f", &aluno[i].notas[j]);
        }
    }
}

float media(Aluno aluno[], int index) {
    float soma = 0;
    for (int i = 0; i < NOTAS; i++) {
        soma += aluno[index].notas[i];
    }
    return soma / NOTAS;
}

void situacaoaluno(Aluno aluno[]) {
    for (int i = 0; i < ALUNOS; i++) {
        float m = media(aluno, i);
        printf("\nMédia: %.2f - %s - %s", m, aluno[i].nome, m >= 6 ? "Aprovado" : "Reprovado");
    }
}

void nomemaiornota(Aluno aluno[]) {
    int index = 0;
    for (int i = 1; i < ALUNOS; i++) {
        if (media(aluno, i) > media(aluno, index)) {
            index = i;
        }
    }
    printf("\n\nAluno com maior média: %s (%.2f)\n", aluno[index].nome, media(aluno, index));
}

void nomemenornota(Aluno aluno[]) {
    int index = 0;
    for (int i = 1; i < ALUNOS; i++) {
        if (media(aluno, i) < media(aluno, index)) {
            index = i;
        }
    }
    printf("\nAluno com menor média: %s (%.2f)\n", aluno[index].nome, media(aluno, index));
}

int main() {
    Aluno aluno[ALUNOS];
    lerdadosaluno(aluno);
    situacaoaluno(aluno);
    nomemenornota(aluno);
    nomemaiornota(aluno);
    return 0;
}