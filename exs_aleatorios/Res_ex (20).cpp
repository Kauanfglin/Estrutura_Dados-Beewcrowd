/******************************************************************************

 Escreva uma funC'C#o que receba um valor inteiro positivo N por parC"metro e retorne o
ponteiro para um vetor de tamanho N alocado dinamicamente. Se N for negativo ou
igual a zero, um ponteiro nulo deverC! ser retornado.

*******************************************************************************/
#include <iostream>
using namespace std;
#include <cstdlib>

int *FuncVet(int N) {
	if(N<=0) {
		return nullptr;
	}


	int *PrtVet = (int*)malloc(N *sizeof(int));


	for(int i = 0; i<N; i++) {

		cin>>*(PrtVet+i);
	}


	if(PrtVet == NULL) {
		cout << "Erro ao alocar" << endl;
		return nullptr;

	}
	/******************************************************************************
		 cout << "\nValores digitados: ";
	    for (int i = 0; i < N; i++) {
	        cout << *(PrtVet+i);
	    }
	*******************************************************************************/

	return 0;
}

int main()
{
	int N;
	cin>>N;


	int *VV = FuncVet(N);


	cout << "\nValores digitados: ";
	for (int i = 0; i < N; i++) {
		cout << VV[i];
	}


	free(VV);

	return 0;
}