
#include <iostream>
using namespace std;
int main()
{
	int N;

	do {
		cout << "Digite um numero inteiro nao negativo: ";
		cin >> N;
		if (N < 0) {
			cout << "Valor invalido. Tente novamente." << endl;
		}
	} while(N<0);




	int j = 0;
	int *vetor = (int*)malloc(N*sizeof(int));
	int *NewVet = (int*)malloc(N * sizeof(int));
	cout << "Digite os valores do vetor (cada um >= 2):" << endl;
	for(int i= 0; i<N; i++) {

		cin>>vetor[i];

		if(vetor[i]>=2) {
			NewVet[j++] = vetor[i];
		}



	}

	for(int i = 0; i<N; i++) {


		cout<<NewVet[i];
	}
	return 0;

}