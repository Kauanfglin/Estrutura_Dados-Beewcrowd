#include <iostream>
using namespace std;

struct Node {
    int valor;
    Node* prox;
};

// Empilhar (push)
Node* push(Node* topo, int num) {
    Node* novo = new Node;
    novo->valor = num;
    novo->prox = topo;
    return novo; 
}

// Desempilhar (pop)
Node* pop(Node* topo) {
    if (topo == nullptr) {
        cout << "Pilha vazia!\n";
        return nullptr;
    }
    Node* temp = topo;
    topo = topo->prox;
    cout << "Removido: " << temp->valor << endl;
    delete temp;
    return topo;
}

// Mostrar o topo
void top(Node* topo) {
    if (topo == nullptr) cout << "Pilha vazia!\n";
    else cout << "Topo da pilha: " << topo->valor << endl;
}

void imprimir(Node* topo) {
    Node* atual = topo;
    cout << "Pilha: ";
    while (atual != nullptr) {
        cout << atual->valor << " ";
        atual = atual->prox;
    }
    cout << endl;
}

int main() {
    Node* pilha = nullptr;
    int opc, num;

    do {
        cout << "\n===== MENU PILHA =====\n";
        cout << "1 - Empilhar (push)\n";
        cout << "2 - Desempilhar (pop)\n";
        cout << "3 - Mostrar topo\n";
        cout << "4 - Imprimir pilha\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        cin >> opc;

        switch (opc) {
            case 1:
                cout << "Digite um valor: ";
                cin >> num;
                pilha = push(pilha, num);
                break;
            case 2:
                pilha = pop(pilha);
                break;
            case 3:
                top(pilha);
                break;
            case 4:
                imprimir(pilha);
                break;
            case 0:
                cout << "Saindo...\n";
                break;
            default:
                cout << "Opcao invalida!\n";
        }

    } while (opc != 0);

    return 0;
}
