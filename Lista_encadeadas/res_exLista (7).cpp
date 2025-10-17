
#include <iostream>
using namespace std;

struct Node {
	int Valor;
	Node* Prox;
};
Node* InserirDadosNaLista(Node*HeadLista,int Num) {
	Node*NovoNo = new Node;
	NovoNo->Valor = Num;
	NovoNo->Prox = HeadLista;
	return NovoNo;
}
Node* RemoverDaLista(Node*HeadLista,int NumDesejado) {
	//Preciso aqui criar 2 Casos se o num aparece antes ou o num aparece dps
	//caso 1--->
	if(HeadLista == nullptr ) return nullptr;
	if(HeadLista->Valor == NumDesejado) {
		Node *Aux = HeadLista;
		HeadLista = HeadLista->Prox;
		delete Aux;
		return HeadLista;

	}
	Node*Aux = HeadLista;
	while(Aux->Prox!=nullptr && Aux->Prox->Valor != NumDesejado) {
		Aux = Aux->Prox;
	}
	//achei
	if(Aux->Prox !=nullptr) {
		Node*Temp = Aux->Prox;
		Aux->Prox = Aux->Prox->Prox;
		delete Temp;

	}
	return HeadLista;
}

void ImprimirLista(Node*HeadLista){
Node*Atual = HeadLista;
while(Atual!=nullptr){
     cout<<Atual->Valor<<"---";
     Atual = Atual->Prox;
}
}

int Calcular_Comprimento(Node*HeadLista){
     int contador = 0;
     Node*Aux = HeadLista;
     while(Aux!=nullptr){
          contador++;
          Aux = Aux->Prox;
     }
     return contador;
     
}
int Ocorrerecias (Node*HeadLista,int numero){
     int contador = 0;
     Node*Aux = HeadLista;
     while(Aux!=nullptr){
        if(Aux->Valor == numero){
             contador++;
             
        }
     Aux = Aux->Prox;

     }
     return contador;
     
}
void Substituicao (Node*HeadLista,int numeroAntigo,int numeroNovo){
   Node*Temp = HeadLista;
   
   while(Temp!=nullptr){
        if(Temp->Valor =numeroAntigo){
             Temp->Valor = numeroNovo;
        }
        Temp = Temp->Prox;

   }
     
}
int main()
{
	Node* Lista1 = nullptr;
	Node* Lista2 = nullptr;

	int opcao = -1;

	while(opcao != 0) {
		cout<<"------------ TESTE DE OPERACOES COM LISTAS ------------"<<endl;
		cout<<"1 - Inserir em lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"3 - Remover da lista (Lista 1 ou Lista 2)"<<endl;
		cout<<"2 - Imprimir as listas"<<endl;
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
			break;
		case 1: {
			int Numero, listEscolhida;
			cout << "Digite a lista (1 ou 2)" << endl;
			cin >> listEscolhida;

			while(listEscolhida != 1 && listEscolhida != 2) {
				cout << "Digite Novamente...." << endl;
				cin >> listEscolhida;
			}

			cout << "Digite um Numero para Inserir na Lista" << endl;
			cin >> Numero;

			if(listEscolhida == 1) {
				Lista1 = InserirDadosNaLista(Lista1, Numero);
			}
			else if(listEscolhida == 2) {
				Lista2 = InserirDadosNaLista(Lista2, Numero);
			}

			break;
		}
		case 2: {
			int listEscolhida ;
			cout << "Digite a lista (1 ou 2) para Imprimir" << endl;
			cin >> listEscolhida;

			while(listEscolhida != 1 && listEscolhida != 2) {
				cout << "Digite Novamente...." << endl;
				cin >> listEscolhida;
			}

			
			if(listEscolhida == 1) {
			     ImprimirLista(Lista1);
			}
			else if(listEscolhida == 2) {
			     ImprimirLista(Lista2);
			}

			break;
		}
		case 3: {
			int Numero, listEscolhida;
			cout << "Digite a lista (1 ou 2) para Remover um Numero" << endl;
			cin >> listEscolhida;

			while(listEscolhida != 1 && listEscolhida != 2) {
				cout << "Digite Novamente...." << endl;
				cin >> listEscolhida;
			}

			cout << "Digite um Numero para Remover da Lista" << endl;
			cin >> Numero;
			
               cout<<endl;
               
			if(listEscolhida == 1) {
				Lista1 = RemoverDaLista(Lista1, Numero);
			}
			else if(listEscolhida == 2) {
				Lista2 = RemoverDaLista(Lista2, Numero);
			}

			break;
		}
		
		case 4: {
			int Numero, listEscolhida;
			cout << "Digite a lista (1 ou 2) para Calcular o Comprimento " << endl;
			cin >> listEscolhida;

			while(listEscolhida != 1 && listEscolhida != 2) {
				cout << "Digite Novamente...." << endl;
				cin >> listEscolhida;
			}

		
			
               cout<<endl;
               
			if(listEscolhida == 1) {
				 int Comprimento = Calcular_Comprimento(Lista1);
				 cout<<"O Comprimento e "<<Comprimento;
			}
			else if(listEscolhida == 2) {
				 int Comprimento = Calcular_Comprimento(Lista2);
				 cout<<"O Comprimento e "<<Comprimento;

			}

			break;
		}


		}
		
	}
		return 0;

}