/******************************************************************************


*******************************************************************************/
#include <iostream>
using namespace std;


float potencia(float base,float expoente) {

	if(expoente == 0)return 1;
	if(expoente >0) {

		return base * potencia(base, expoente - 1);
	}


}
int main()

{
	float base;
	float expoente;
	cout<<"Digite o Valor da Base :"<<endl;
	cin>>base;
	cout<<"Digite o Valor do expoente : "<<endl;
	cin>>expoente;

	cout << base << "^" << expoente << " = " << potencia(base, expoente) << endl;



	return 0;
}