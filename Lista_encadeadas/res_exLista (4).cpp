#include <iostream>
using namespace std;

struct Node {

	int Valor;
	Node* Prox;
};
Node*InserirLista(Node*CabecaDaLista,int num) {
	Node*Novono = new Node;
	Novono->Valor = num;
	Novono->Prox= CabecaDaLista;
	return Novono;
}
void ImprimirLista(Node*CabecaDaLista) {
	Node*atual = CabecaDaLista;
	while(atual != nullptr) {
		cout << atual->Valor << " --- ";
		atual = atual->Prox;
	}


}

int ComprimentoLista(Node*CabecaDaLista){
     int cont=0;
     Node*atual = CabecaDaLista;
     while(atual != nullptr){
          cont++;
          atual = atual->Prox;
          
     }
     return cont;
}
int main()
{
	Node* Lista1 = nullptr;
	Node* Lista2 = nullptr;

	int opcao =-1;

	while(opcao != 0) {
		cout<<"------------ TESTE DE OPERACOES COM LISTAS ------------"<<endl;
		cout<<"1 - Inserir em lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"2 - Remover da lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"3 - Imprimir as listas"<<endl;
		cout<<"4 - Calcular comprimento das listas"<<endl;
		cout<<"5 - Contar ocorrencias de um numero em uma lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"6 - Substituicao de ocorrencias de um numero em uma lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"7 - Dividir uma lista em duas (Lista 1 ou Lista 2)"<<endl;
		cout<<"8 - Intersecao das listas"<<endl;
		cout<<"0 - Sair"<<endl;
		cin>>opcao;



		switch(opcao) {
		case 0:
			cout<<"Saindo..."<<endl;
		case 1: {

			int lista,numero;
			cout<<"Qual Lista deeja inserir"<<endl;
			cin>>lista;

			while(lista != 1 && lista != 2) {
				cout<<"Errado,digite Novamente uma lista(1 ou 2)"<<endl;
				cin>>lista;

			}

			cout<<"Digite um Numero"<<endl;
			cin>>numero;


			if(lista ==1) {
				Lista1 = InserirLista(Lista1,numero);
			}
			else if(lista == 2) {
				Lista2 = InserirLista(Lista2,numero);
			}

			cout<<"numero inserido com Sucesso"<<endl;

			break;
		}
			/*case 2: {
               int lista, numero;
			cout << "Digite a lista (1 ou 2): ";
			cin >> lista;
			cout << "Digite o numero a remover: ";
			cin >> numero;

			if (lista == 1) {
				Lista1 = RemoverDaLista(Lista1, numero);
			} else if (lista == 2) {
				Lista2 = RemoverDaLista(Lista2, numero);
			} else {
				cout << "Lista invalida!\n";
			}

			break;
		}*/
		case 3: {
			int lista;
			cout<<"Digite a Lista para Imprimir"<<endl;
			cin>>lista;
			if(lista ==1) {
				ImprimirLista(Lista1);
			}
			else if(lista == 2) {
				ImprimirLista(Lista2);
			}
			else {
				cout<<"Lista Nao encontrada digite ela certo ai"<<endl;
			}



			break;
		}

		     case 4: {
		     int lista;
			cout<<"Digite a Lista para Mostrar o comprimento"<<endl;
			cin>>lista;
			if(lista ==1) {
				ComprimentoLista(Lista1);
			}
			else if(lista == 2) {
				ComprimentoLista(Lista2);
			}
			else {
				cout<<"Lista Nao encontrada digite ela certo ai"<<endl;
			}



			break;
		}

	}











	return 0;
}
}
