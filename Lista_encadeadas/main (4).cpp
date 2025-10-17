
#include <iostream>
using namespace std;

struct Node {
	int Valor;
	Node*ProximoLigacao;
};
Node*InserirDadosNaLista(Node*Cabeca,int NumInserir) {

	Node*Novono = (struct Node*)malloc(sizeof(struct Node));
	Novono->Valor = NumInserir;
	Novono->ProximoLigacao = Cabeca;
	return Novono;
}
void Imprimir(Node*Cabeca) {
	Node*Percorrer = Cabeca;
	while(Percorrer!=nullptr) {
		cout<<Percorrer->Valor<<" "<<endl;
		Percorrer = Percorrer->ProximoLigacao;
	}
}
Node*InserirNoFim(Node*Cabeca,int Numero) {
	Node*Percorrer = Cabeca;
	Node*Novono = new Node{Numero,nullptr};
	while(Percorrer->ProximoLigacao!=nullptr) {
		Percorrer = Percorrer->ProximoLigacao;
	}
	Percorrer->ProximoLigacao = Novono;
	return Cabeca;
}
Node*ListaInvertida(Node*Cabeca) {
	Node*Percorrer = Cabeca;
	Node*Anterior = nullptr;
	Node*Proximo = nullptr;
	while(Percorrer!=nullptr) {
		Proximo = Percorrer->ProximoLigacao;
		Percorrer->ProximoLigacao = Anterior;
		Anterior = Percorrer;
		Percorrer = Proximo;
	}
	return Anterior;
}

Node*Remover(Node*Cabeca,int numero) {
	if(Cabeca == nullptr)return nullptr;
	if(Cabeca->Valor == numero) {
		Node*Atual = Cabeca;
		Cabeca = Cabeca->ProximoLigacao;
		delete Atual;
		return Cabeca;

	}
	Node*Atual  = Cabeca;
	while(Atual->ProximoLigacao !=nullptr && Atual->ProximoLigacao->Valor!=numero) {
		Atual = Atual->ProximoLigacao;

	}
	if(Atual->ProximoLigacao!=nullptr) {
		Node*Temp = Atual->ProximoLigacao;
		Atual->ProximoLigacao = Temp->ProximoLigacao;
		delete Temp;
	}
	return Cabeca;
}
int comprimento(Node*Cabeca) {
	Node*Atual = Cabeca;
	int Contador = 0;
	while(Atual!=nullptr) {
		Contador++;
		Atual = Atual->ProximoLigacao;

	}
	return Contador;
}

Node*Substituicao(Node*Cabeca,int numero) {

}
void MaiorMenor(Node* Cabeca, Node*& Maior, Node*& Menor, int valorReferencia) {
	Maior = nullptr;
	Menor = nullptr;
	Node* Atual = Cabeca;
	while(Atual != nullptr) {
		if(Atual->Valor > valorReferencia) {
			Maior = InserirDadosNaLista(Maior, Atual->Valor);
		} else {
			Menor = InserirDadosNaLista(Menor, Atual->Valor);
		}
		Atual = Atual->ProximoLigacao;
	}
}

Node*TemRepetido(Node*Cabeca,Node*&TemRep,int numero) {
	TemRep = nullptr;
	Node*Atual = Cabeca;
	while(Atual!=nullptr) {
		bool achou = false;
		Node*Compara = Atual->ProximoLigacao;
		while(Compara!=nullptr) {
			if(Atual->Valor == Compara->Valor) {
				achou = true;
				break;
			}
			Compara = Compara->ProximoLigacao;
		}

		if(achou) {
			TemRep = InserirDadosNaLista(TemRep, Atual->Valor);

		}
		Atual = Atual->ProximoLigacao;
	}
	return TemRep;
}
Node*Inter(Node*Lista1,Node*&ListIntersecao,Node*Lista2) {
	Node*Atual = Lista1;
	ListIntersecao = nullptr;
	while(Atual!=nullptr) {
		Node*Atual2 = Lista2;
		while(Atual2!=nullptr) {
			if(Atual->Valor == Atual2->Valor) {
				ListIntersecao = InserirDadosNaLista(ListIntersecao,Atual->Valor);
			}
			Atual2 = Atual2->ProximoLigacao;
		}
		Atual = Atual->ProximoLigacao;
	}
	return ListIntersecao;
}
int main()
{
	Node*Lista1 = nullptr;
	Node*Lista2 = nullptr;
	Node*TemRep = nullptr;
	Node*Maior  = nullptr;
	Node*Menor  = nullptr;
	Node*ListIntersecao = nullptr;
	int NumeroDesejado;
	int ListaDesejada;
	int opcao =-1;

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
		cout<<"9 - Inveter listas"<<endl;
		cout<<"10 - Add no fim das listas"<<endl;
		cout<<"11 - Verificar Reptidos"<<endl;
		cout<<"0 - Sair"<<endl;
		cin>>opcao;
		switch (opcao) {
		case 0:
			cout << "Saindo..." << endl;
			break;
		case 1:
		{	cout<<"Digite a Lista Para Inserir"<<endl;
			cin>>ListaDesejada;
			cout<<"Digite o numero para Inserir"<<endl;
			cin>>NumeroDesejado;
			if(ListaDesejada == 1) {
				Lista1 = InserirDadosNaLista(Lista1,NumeroDesejado);
			}
			if(ListaDesejada ==2) {
				Lista2 = InserirDadosNaLista(Lista2,NumeroDesejado);

			}
			cout<<"Numero Inserido com Sucesso"<<endl;
			break;
		}
		case 2:
		{	cout<<"Digite a Lista Para Imprimir"<<endl;
			cin>>ListaDesejada;
			if(ListaDesejada == 1) {
				Imprimir(Lista1);
			}
			if(ListaDesejada ==2) {
				Imprimir(Lista2);
			}
			cout<<"Lista Impressa com Sucesso"<<endl;
			break;
		}
		case 3:
		{
			cout<<"Digite a Lista Para Remover"<<endl;
			cin>>ListaDesejada;
			cout<<"Digite o numero para Remover"<<endl;
			cin>>NumeroDesejado;
			if(ListaDesejada == 1) {
				Lista1 = Remover(Lista1,NumeroDesejado);
			}
			if(ListaDesejada ==2) {
				Lista2 = Remover(Lista2,NumeroDesejado);

			}
			cout<<"Numero Removido com Sucesso"<<endl;
			break;
		}
		case 4:
		{
			cout<<"Digite a Lista Para Cacular o comprimento"<<endl;
			cin>>ListaDesejada;

			if(ListaDesejada == 1) {
				cout<<comprimento(Lista1);
			}
			if(ListaDesejada ==2) {
				cout<<comprimento(Lista2);

			}
			break;
		}
		case 5:
		{
			cout<<"Digite a Lista "<<endl;
			cin>>ListaDesejada;
			cout<<"Digite o num"<<endl;
			cin>>NumeroDesejado;
			if(ListaDesejada == 1) {
			}
			if(ListaDesejada ==2) {

			}
			break;
		}
		case 6:
		{
			cout<<"Digite a Lista "<<endl;
			cin>>ListaDesejada;
			cout<<"Valor de Referencia"<<endl;
			cin>>NumeroDesejado;

			if(ListaDesejada == 1) {
				MaiorMenor(Lista1, Maior, Menor, NumeroDesejado);
				cout<<"Maiores que "<<NumeroDesejado<<":"<<endl;
				Imprimir(Maior);
				cout<<"Menores ou iguais a "<<NumeroDesejado<<":"<<endl;
				Imprimir(Menor);
			}
			if(ListaDesejada == 2) {
				MaiorMenor(Lista2, Maior, Menor, NumeroDesejado);
				cout<<"Maiores que "<<NumeroDesejado<<":"<<endl;
				Imprimir(Maior);
				cout<<"Menores ou iguais a "<<NumeroDesejado<<":"<<endl;
				Imprimir(Menor);
			}

		}
		case 7:
			cout << "Saindo..." << endl;
			break;
		case 8:
		{
			cout<<"Gerando a Lista De Intersecao"<<endl;
			ListIntersecao = Inter(Lista1,ListIntersecao,Lista2);
			Imprimir(ListIntersecao);
			break;
		}
		case 9:
		{
			cout<<"Digite a Lista Para Inveter "<<endl;
			cin>>ListaDesejada;

			if(ListaDesejada == 1) {
				Lista1 = ListaInvertida(Lista1);
				Imprimir(Lista1);

			}
			if(ListaDesejada ==2) {
				Lista2 = ListaInvertida(Lista2);
				Imprimir(Lista2);


			}
			cout<<"Lista Invertida com Sucesso"<<endl;
			break;
		}

		case 10:
		{
			cout<<"Digite a Lista Para Inserir no Fim"<<endl;
			cin>>ListaDesejada;
			cout<<"Digite o numero para Inserir"<<endl;
			cin>>NumeroDesejado;
			if(ListaDesejada == 1) {
				Lista1 = InserirNoFim(Lista1,NumeroDesejado);

			}
			if(ListaDesejada ==2) {
				Lista2 = InserirNoFim(Lista2,NumeroDesejado);

			}
			cout<<"Numero Inserido com Sucesso"<<endl;



			break;
		}
		case 11:
		{
			cout<<"Digite a Lista "<<endl;
			cin>>ListaDesejada;
			cout<<"Digite o numero para Verificar"<<endl;
			cin>>NumeroDesejado;
			if(ListaDesejada == 1) {
				TemRep = TemRepetido(Lista1,TemRep,NumeroDesejado);
				Imprimir(TemRep);


			}
			if(ListaDesejada ==2) {
				TemRep = TemRepetido(Lista2,TemRep,NumeroDesejado);
				Imprimir(TemRep);

			}
			cout<<"Numero Inserido com Sucesso"<<endl;



			break;
		}
		return 0;
		}

	}
}
