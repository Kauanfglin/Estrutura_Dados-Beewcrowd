#include <iostream>
using namespace std;
int Adicao(int x, int y) {
    if (y == 0) return x;
    return Adicao(x + 1, y - 1);
}
int Multiplicacao(int a, int b) {
    if (b == 0) return 0;      
    return Adicao(a, Multiplicacao(a, b - 1));
}


void imprimi(int a, int b) {
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            cout << "1";
            if (i != b - 1 || j != a - 1) cout << " + ";
        }
    }
}

int main() {
    int x, y;
    cout << "Digite dois números: ";
    cin >> x >> y;

    cout << x << " * " << y << " = ";
    imprimi(x, y);
    Adicao(x,y);
    cout << " = " << Multiplicacao(x, y) << endl;

    return 0;
}
