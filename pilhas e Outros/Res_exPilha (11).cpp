#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;

int main() {
string nomes;
stack<string> pilha;
vector<string>preencher;
while(true){
     cin>>nomes;
     if (nomes == "fim") break;
     pilha.push(nomes);
     preencher.push_back(nomes);
}
for(string  c: preencher){
     cout<<c;
}

    return 0;
}
