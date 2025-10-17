#include <iostream>
using namespace std;

int main() {
	int A, B;

	while(cin >> A >> B && (A != 0 && B != 0)) {
		int CartasAlice[A];
		int CartasBeatris[B];
		int CartasNaoRepdaAlice[A];
		int CartasNaoRepdaBeatris[B];
		int cont = 0;
		int contB = 0;
		int ContadordeCartasMaximo = 0;

		for(int i = 0; i < A; i++) cin >> CartasAlice[i];
		for(int j = 0; j < B; j++) cin >> CartasBeatris[j];

		for(int i = 0; i < A; i++) {
			bool repetida = false;

			for(int j = 0; j<i; j++) {
				if(CartasAlice[i] == CartasAlice[j]) {
					repetida = true;
				}
			}
			if(!repetida) {
				CartasNaoRepdaAlice[cont++]  = CartasAlice[i];
			}
		}
		for(int i = 0; i < B; i++) {
			bool repetidaBea = false;

			for(int j = 0; j<i; j++) {
				if(CartasBeatris[i] == CartasBeatris[j]) {
					repetidaBea = true;
				}
			}
			if(!repetidaBea) {
				CartasNaoRepdaBeatris[contB++]  = CartasBeatris[i];
			}
		}


		for(int i = 0; i<cont; i++) {
			bool naoUsar = false;
			for(int j = 0; j<contB; j++) {
				if(CartasNaoRepdaAlice[i] == CartasNaoRepdaBeatris[j]) {
					naoUsar=true;
					break;
				}
			}
			if(!naoUsar) {
				ContadordeCartasMaximo++;
			}
		}


        cout << ContadordeCartasMaximo << endl;


	}
	return 0;
}
