#include <stdio.h>

int main() {
    int alunos = 9;
    int bimestres = 4;
    int provas = 2;

    float notas[9][4][2];

    // Entrada das notas
    for (int i = 0; i < alunos; i++) {
        printf("Aluno %d:\n", i + 1);
        for (int j = 0; j < bimestres; j++) {
            printf("  Bimestre %d:\n", j + 1);
            for (int k = 0; k < provas; k++) {
                printf("    Nota da prova %d: ", k + 1);
                scanf("%f", &notas[i][j][k]);
            }
        }
    }

    // Mostrar as notas
    for (int i = 0; i < alunos; i++) {
        printf("Aluno %d:\n", i + 1);
        for (int j = 0; j < bimestres; j++) {
            printf("  Bimestre %d: ", j + 1);
            for (int k = 0; k < provas; k++) {
                printf("%.2f ", notas[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    // Calcular e mostrar a média geral de cada aluno
    for (int i = 0; i < alunos; i++) {
        float soma = 0;
        for (int j = 0; j < bimestres; j++) {
            for (int k = 0; k < provas; k++) {
                soma += notas[i][j][k];
            }
        }
        float media = soma / (bimestres * provas);
        printf("Média geral do aluno %d: %.2f\n", i + 1, media);
    }

    return 0;
}
