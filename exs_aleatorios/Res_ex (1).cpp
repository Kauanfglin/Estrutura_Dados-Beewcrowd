#include <iostream>
#include <cstdlib>
using namespace std;

int* VetAB(int A[], int B[], int N,int *ResultadoTotal) {
	int *VetorC = (int*)malloc(N * sizeof(int));
	int soma = 0;
	for (int i = 0; i < N; i++) {
		soma += A[i];
	}
	for(int i = 0; i<N; i++) {
		soma+=B[i];
	}

	for(int i = 0; i<N; i++) {

		VetorC[i] = A[i] + B[i];

	}
	*ResultadoTotal+=soma;
	return VetorC;




}

int main() {
	int N;
	cout << "Digite o tamanho dos vetores (A, B): ";
	cin >> N;
	int ResultadoTotal = 0;

	int *VetorA = (int*)malloc(N * sizeof(int));
	int *VetorB = (int*)malloc(N * sizeof(int));

	cout << "Digite os elementos do vetor A:\n";
	for (int i = 0; i < N; i++) {
		cin >> VetorA[i];
	}

	cout << "Digite os elementos do vetor B:\n";
	for (int i = 0; i < N; i++) {
		cin >> VetorB[i];
	}

	int *VetorC = VetAB(VetorA, VetorB, N,&ResultadoTotal);

	cout << "\nResultado (C = A + B):\n";
	for (int i = 0; i < N; i++) {
		cout << VetorC[i]<<" ";
	}
	cout << "Soma total (A + B): " << ResultadoTotal << endl;

	cout << endl;

	free(VetorA);
	free(VetorB);
	free(VetorC);

	return 0;
}
