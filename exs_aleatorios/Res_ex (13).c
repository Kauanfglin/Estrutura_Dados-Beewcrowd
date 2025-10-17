#include <stdio.h>
#include <string.h>

int main() {
    char nome[200];
    int tamanho;

    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);

    // Remove o \n lido pelo fgets
  nome[strcspn(nome, "\n")] = '\0';

    tamanho = strlen(nome);
    if (tamanho > 0) {
        nome[tamanho - 1] = '\0';
    }

    printf("Seu nome sem o último caractere: %s\n", nome);

    return 0;
}
