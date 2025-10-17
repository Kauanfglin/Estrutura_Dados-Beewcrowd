#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[100];
    int idade;
    float nota;
} Aluno;

// Função que retorna a maior nota do vetor de alunos
float maiorNota(Aluno alunos[], int n) {
    float maior = alunos[0].nota;
    for (int i = 1; i < n; i++) {
        if (alunos[i].nota > maior) {
            maior = alunos[i].nota;
        }
    }
    return maior;
}

int main() {
    Aluno alunos[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome do aluno: ");
        fgets(alunos[i].nome, sizeof(alunos[i].nome), stdin);
        alunos[i].nome[strcspn(alunos[i].nome, "\n")] = '\0';

        printf("Digite a idade do aluno: ");
        scanf("%d", &alunos[i].idade);

        printf("Digite a nota do aluno: ");
        scanf("%f", &alunos[i].nota);

        getchar(); // limpar o \n do buffer
    }

    printf("\nDados dos alunos:\n");
    for (i = 0; i < 5; i++) {
        printf("Nome: %s | Idade: %d | Nota: %.2f\n", alunos[i].nome, alunos[i].idade, alunos[i].nota);
    }

    float maior = maiorNota(alunos, 5);
    printf("\nMaior nota da turma: %.2f\n", maior);

    return 0;
}
