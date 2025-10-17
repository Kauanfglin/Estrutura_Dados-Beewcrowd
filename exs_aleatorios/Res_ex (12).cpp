#include <iostream>
using namespace std;

double calculo(int n) {
    if (n == 1) return (1*1 + 1) / (1 + 3.0); // 2/4
    return (n*n + 1) / (n + 3.0) + calculo(n-1); 
}

int main() {
    int numero;
    cout << "Digite o valor de N: ";
    cin >> numero;

    cout << "Soma = " << calculo(numero) << endl;
    return 0;
}
