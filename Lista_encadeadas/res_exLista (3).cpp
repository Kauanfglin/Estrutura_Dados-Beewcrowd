#include <iostream>
using namespace std;

struct Node {
    int Valores;
    Node* Prox;
};

int main() {
    // --- Criando a lista manualmente ---
    Node* n1 = new Node{10, nullptr};
    Node* n2 = new Node{20, nullptr};
    Node* n3 = new Node{30, nullptr};

    n1->Prox = n2;
    n2->Prox = n3;

    Node* Head = n1;

    // --- Mostrar lista original ---
    cout << "Lista original: ";
    Node* Atual = Head;
    while(Atual != nullptr){
        cout << Atual->Valores << " ";
        Atual = Atual->Prox;
    }
    cout << endl;

    // --- Remover um valor ---
    int valorRemover;
    cout << "Digite o valor a remover: ";
    cin >> valorRemover;

    Node* ant = nullptr;   // ponteiro para o nó anterior
    Atual = Head;          // começar do início

    while(Atual != nullptr && Atual->Valores != valorRemover){
        ant = Atual;
        Atual = Atual->Prox;
    }

    if(Atual == nullptr){
        cout << "Valor nao encontrado!" << endl;
    } else {
        if(ant == nullptr){
            // o valor está no primeiro nó
            Head = Atual->Prox;
        } else {
            // desvincula o nó da lista
            ant->Prox = Atual->Prox;
        }
        delete Atual; // libera memória do nó removido
    }

    // --- Mostrar lista após remoção ---
    cout << "Lista após remoção: ";
    Atual = Head;
    while(Atual != nullptr){
        cout << Atual->Valores << " ";
        Atual = Atual->Prox;
    }
    cout << endl;

    // --- Liberar memória restante ---
    while(Head != nullptr){
        Node* temp = Head;
        Head = Head->Prox;
        delete temp;
    }

    return 0;
}
