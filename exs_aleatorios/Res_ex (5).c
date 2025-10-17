#include <stdio.h>
#include <stdlib.h>

int compara(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

// Função para ler os dados
void lerdados(int *N, long long *K, int numeros[]) {
    scanf("%d %lld", N, K);
    for (int i = 0; i < *N; i++) {
        scanf("%d", &numeros[i]);
    }
}

// Função para criar os grupos
int criargrupos(int N, long long K, int numeros[]) {
    qsort(numeros, N, sizeof(int), compara);

    int grupos = 1;
    int inicio = numeros[0];

    for (int i = 1; i < N; i++) {
        if ((long long)numeros[i] - inicio > K) {
            grupos++;
            inicio = numeros[i];
        }
    }
    return grupos;
}

int main() {
    int N;
    long long K;
    int numeros[100000]; 

    lerdados(&N, &K, numeros);
    int resu = criargrupos(N, K, numeros);

    printf("%d\n", resu);
    return 0;
}
