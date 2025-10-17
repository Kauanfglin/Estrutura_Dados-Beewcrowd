#include <stdio.h>
#include <string.h>

int main() {
    char nome[200];
    char nomeSemO[200];
    int i = 0;
    int j = 0;

    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);

    nome[strcspn(nome, "\n")] = '\0';

    for (i = 0; nome[i] != '\0'; i++) {
        if (nome[i] != 'o' && nome[i] != 'O') {
            nomeSemO[j++] = nome[i];
        }
    }
    nomeSemO[j] = '\0'; 

    printf("Seu nome sem 'o': %s\n", nomeSemO);

    return 0;
}
