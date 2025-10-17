
#include <iostream>
using namespace std;
#include <vector>
int main()
{
     int n;
     cin>>n;
     cin.ignore();
     vector<string>cidades;
     
     for(int i =0;i<n;i++){
          string nomes;
          getline(cin,nomes);
          cidades.push_back(nomes);
     }    
          cidades.back()//retorna o último elemento do vector
          cidades.back() ="ara";//subsititui o ultimo elemento
          cidades.push_back("oi");//add no ultimo elemento
          cidades.pop_back();//remove o ultimo elemento
          cidades.top()//retona o todo da pilha


     for(string c:cidades){
          std::cout << c << std::endl;
     }

    return 0;
}