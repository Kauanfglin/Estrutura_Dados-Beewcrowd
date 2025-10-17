/******************************************************************************

MultiplicaC'C#o de dois nC:meros naturais, atravC)s de somas sucessivas (Ex.:6b4 =4 + 4 + 4 + 4 + 4 + 4).


*******************************************************************************/
#include <iostream>
using namespace std;

void imprimi(int a, int b) {
    for (int i = 0; i < a; i++) {
                 cout << b;
        if (i < a - 1) { 
            cout << " + ";
        }
    }
}
int multiplicacao(int a,int b) {//RECUSIVA
    if (a == 0) return 0;       
    if (a == 1) return b;
    return b + multiplicacao(a - 1,b);
}

int main()
{
	int x, y;
    cout << "Digite dois números: ";
    cin >> x >> y;
imprimi(x,y);
    cout << " = " << multiplicacao(x, y) << endl;


}