#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[100];
    int idade;
    float nota;
} Aluno;

int main() {
    int pesos[5] = {2, 3, 1, 4, 5};
    
    float somaNotas = 0;
    float somaPonderada = 0;
    int somaPesos = 0;

    Aluno aluno[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\n--- Cadastro do aluno %d ---\n", i + 1);

        printf("Nome: ");
        fgets(aluno[i].nome, sizeof(aluno[i].nome), stdin);
        aluno[i].nome[strcspn(aluno[i].nome, "\n")] = '\0'; // remove \n

        printf("Idade: ");
        scanf("%d", &aluno[i].idade);

        printf("Nota: ");
        scanf("%f", &aluno[i].nota);

        getchar(); 

        somaNotas += aluno[i].nota;
        somaPonderada += aluno[i].nota * pesos[i];
        somaPesos += pesos[i];
    }

    float mediaSimples = somaNotas / 5;
    float mediaPonderada = somaPonderada / somaPesos;

    printf("\n--- Resultados ---\n");
    for (i = 0; i < 5; i++) {
    printf("Nome: %s | Idade: %d | Nota: %.2f | Peso: %d\n",
               aluno[i].nome, aluno[i].idade, aluno[i].nota, pesos[i]);  
              }

    printf("\nMédia Simples: %.2f", mediaSimples);
    printf("\nMédia Ponderada: %.2f\n", mediaPonderada);

    return 0;
}
