#include <iostream>
using namespace std;

double calculo(int n){
    if (n == 1) return 1.0;           
    return 1.0 / n + calculo(n - 1);
}

int main() {
    int numero;
    cout << "Digite o valor de N: ";
    cin >> numero;

    cout << "Soma = " << calculo(numero) << endl;
    return 0;
}
