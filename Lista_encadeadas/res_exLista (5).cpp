
#include <iostream>
using namespace std;

struct Node{
     int ValorParaInserir;
     Node* ProxLigacao;
};
Node*InserirNaLista(Node*HeadList,int numero){
     Node*NovoNo = new Node;
     NovoNo->ValorParaInserir = numero;
     NovoNo->ProxLigacao = HeadList;
     return NovoNo;
     
}
Node*InserirNoFim(Node*HeadList,int numero){
     Node*NovoNo = new Node{numero,nullptr};
     Node*Atual = HeadList;
     while(Atual->ProxLigacao != nullptr){
          Atual = Atual->ProxLigacao;
     }
     Atual->ProxLigacao = NovoNo;
     return HeadList;
     
}
void Imprimir(Node*HeadList){
     Node*Atual = HeadList;
     while(Atual!=nullptr){
          cout<<Atual->ValorParaInserir<<" "<<endl;
          Atual = Atual->ProxLigacao;
     }
     
}
Node*Remover(Node*HeadList,int numero){
    if(HeadList == nullptr) return nullptr;
    if(HeadList->ValorParaInserir == numero){
         Node*Atual = HeadList;
         HeadList = HeadList->ProxLigacao;
         delete Atual;
         return HeadList;
    }
    
    Node*Atual = HeadList;
    while(Atual->ProxLigacao!=nullptr && Atual->ProxLigacao->ValorParaInserir != numero){
         Atual = Atual->ProxLigacao;
    }
    //ACHEIII
    if(Atual->ProxLigacao !=nullptr){
         Node*Temp = Atual->ProxLigacao;
         Atual->ProxLigacao = Temp->ProxLigacao->ProxLigacao;
         delete Temp;
         
    }
    return HeadList;
     
}
int Tamanho(Node*HeadList){
     Node*Atual = HeadList;
     int contador = 0;
     while(Atual!=nullptr){
          contador++;
          Atual = Atual->ProxLigacao;
     }
     return contador;
     
}
Node* InvertendoLista(Node* HeadList) {
    Node* Atual = HeadList;
    Node* Anterior = nullptr;
    Node* Prox = nullptr;

    while (Atual != nullptr) {
        Prox = Atual->ProxLigacao;     // guarda o próximo
        Atual->ProxLigacao = Anterior; // inverte o ponteiro
        Anterior = Atual;              // move o anterior pra frente
        Atual = Prox;                  // anda pro próximo nó
    }

    return Anterior; // novo início da lista
}

int main()
{    Node*Lista_Encadeiada = nullptr;
     int opc = -1;
     int num;
     while(opc!=0){
     cout << "\n===== MENU LISTA ENCADEADA =====\n";
     cout << "1 - Inserir no inicio\n";
     cout << "2 - Inserir no fim\n";
     cout << "3 - Remover valor\n";
     cout << "4 - Imprimir lista\n";
     cout << "5 - Contar elementos\n";
     cout << "6 - Inverter lista\n";
     cout << "0 - Sair\n";
     cout << "Escolha: ";
     cin >> opc;

     switch(opc){
          case 0:
          cout<<"Saindo Do Programa......"<<endl;
          break;
          case 1:
          {
          cout<<"Qual numero Deseja Inserir na Lista"<<endl;
          cin>>num;
          
          Lista_Encadeiada = InserirNaLista(Lista_Encadeiada,num);
          
          break;    
          }
          
          case 2:
          {
          cout<<"Qual numero Deseja Inserir no Fim da Lista"<<endl;
          cin>>num;
          
          Lista_Encadeiada = InserirNoFim(Lista_Encadeiada,num);
          
          break;    
          }

          case 3:
          {
          cout<<"Imprimindo Lista"<<endl;
          
          Imprimir(Lista_Encadeiada);
          
          cout<<"Qual numero Deseja Remover  da Lista"<<endl;
          cin>>num;
          
          Lista_Encadeiada = Remover(Lista_Encadeiada,num);
          
          break;    
          }
          

          case 4:
          cout<<"Imprimindo Lista"<<endl;
          
          Imprimir(Lista_Encadeiada);
          
          break;
          
          case 5:
          cout<<"Contando Elementos"<<endl;
          
          cout << "A lista Tem " << Tamanho(Lista_Encadeiada) << " Elementos" << endl;


          break;
          
          case 6:
          Lista_Encadeiada = InvertendoLista(Lista_Encadeiada);
          cout << "Lista invertida!" << endl;
          break;
          
          
     }

}
    return 0;
}