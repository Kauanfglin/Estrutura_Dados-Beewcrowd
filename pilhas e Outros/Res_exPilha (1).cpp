#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Suponha que temos 60 alunos
    vector<string> alunos;

    // Adicionando alguns alunos só de exemplo
    for(int i = 1; i <= 6; i++) {
        string nome;
        getline(cin,nome);
        alunos.push_back(nome);
    }
    alunos.back()="ka";
    
  
    for(string c:alunos)cout<<c<<endl;


    return 0;
}
