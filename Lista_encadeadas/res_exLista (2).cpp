#include <iostream>
using namespace std;

struct Node {
    int Valor;
    Node* Prox;
};

int main() {
    int Qtd;
    cout << "Digite a quantidade de nós: ";
    cin >> Qtd;

    Node* Head = nullptr;   
    Node* Ultimo = nullptr; 

    for (int i = 0; i < Qtd; i++) {
        int Entrada;
        cout << "Digite o valor do nó " << i+1 << ": ";
        cin >> Entrada;

        Node* novo = new Node{Entrada, nullptr};

        if (Head == nullptr) {
            Head = novo;       
        } else {
            Ultimo->Prox = novo;
        }

        Ultimo = novo; 
    }

    
    Node* Atual = Head;
    cout << "Lista: ";
    while (Atual != nullptr) {
        cout << Atual->Valor << " ";
        Atual = Atual->Prox;
    }
    cout << endl;

    Atual = Head;
    while (Atual != nullptr) {
        Node* temp = Atual;
        Atual = Atual->Prox;
        delete temp;
    }

    return 0;
}
