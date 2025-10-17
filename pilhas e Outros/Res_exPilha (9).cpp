#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char palavra[30];
    int len;

    while (cin >> palavra) {
        bool achou = false;
        len = strlen(palavra);

        // verifica se o lugar favorito do Sheldon está vago
        if (palavra[0] == 'x' && palavra[1] == 'x') {
            cout << "Esse eh o meu lugar" << endl;
            achou = true;
        }

        // se não encontrou, verifica Leonard
        if (!achou) {
            
                cout << "Oi, Leonard" << endl;
            }
        }
    

    return 0;
}
