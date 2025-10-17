#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    float temp[12];
} Cidade;

int main() {
    Cidade cidades[3];
    int i, j;

    // Cadastro das cidades e temperaturas
    for (i = 0; i < 3; i++) {
        printf("Digite o nome da cidade %d: ", i + 1);
        fgets(cidades[i].nome, sizeof(cidades[i].nome), stdin);
        cidades[i].nome[strcspn(cidades[i].nome, "\n")] = '\0';

        printf("Digite as temperaturas médias dos 12 meses:\n");
        for (j = 0; j < 12; j++) {
            printf("Mês %d: ", j + 1);
            scanf("%f", &cidades[i].temp[j]);
        }
        getchar(); // limpar buffer
    }

    // Encontrar maior temperatura e a cidade
    float maiorTemp = cidades[0].temp[0];
    char cidadeMaiorTemp[50];
    strcpy(cidadeMaiorTemp, cidades[0].nome);

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 12; j++) {
            if (cidades[i].temp[j] > maiorTemp) {
                maiorTemp = cidades[i].temp[j];
                strcpy(cidadeMaiorTemp, cidades[i].nome);
            }
        }
    }

    printf("\nMaior temperatura do ano: %.2f°C na cidade %s\n", maiorTemp, cidadeMaiorTemp);

    return 0;
}
