#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int k;
    char palavra[30];
    int len;

    cin >> k; // número de casos

    while (k--) {
        cin >> palavra;
        len = strlen(palavra);

        for (int i = 0; i < len - 1; i++) {
            if (palavra[0] == 'x'&& palavra[i + 1] == 'x') {
                cout << "esse eh o meu lugar" << endl;
            }
            if(palavra[0] =='L' && palavra[i+1] =='x'){
                 cout<<"oi leonardo"<<endl;
                 break;
            }
            if(palavra[0] =='x' && palavra[i+1] =='L')cout<<"oi leonardo"<<endl;break;
        }
    }

    return 0;
}
