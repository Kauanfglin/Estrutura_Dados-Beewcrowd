/******************************************************************************



*******************************************************************************/
#include <iostream>
using namespace std;

int Adicao(int a,int b){//recursiva
     
     if(a==0)return b;
     if(b==0)return a;

     
        return Adicao(a + 1, b - 1); 
     
}
void imprimi(int x, int y) {//nao consegui colocar recursiva aqui
for(int i =0;i<x;i++){
     cout<<"1"<<"+";
     
}
cout<<y;

}



int main()
{

int numero;
int numero2;


cout<<"NUMERO ";
cin>>numero;
cout<<"NUMERO ";
cin>>numero2;


imprimi(numero,numero2);
cout<<"="<<Adicao(numero,numero2);
}