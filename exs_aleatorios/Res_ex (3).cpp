/******************************************************************************

 FaC'a um programa que leia a quantidade de elementos n e crie dinamicamente um
vetor de n elementos e passe esse vetor para uma funC'C#o que irC! ler os elementos
desse vetor. Depois, no programa principal, o vetor preenchido deve ser impresso.

*******************************************************************************/
#include <iostream>
using namespace std;

int *VetImpresso(int v[],int n) {
cout<<"Digite os valores abaixo"<<endl;
for(int i = 0;i<n;i++){
    cin>>v[i];
}

	return v;
}
int main()
{
	int N;
	cout<<"N : ";
	cin>>N;

	int *vetor = (int*)malloc(N * sizeof(int));

int *VV = VetImpresso(vetor,N);

for(int i =0;i<N;i++){
    
    cout<<VV[i];
}
	return 0;
}