#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;

int main() {
string nomes;
stack<string> pilha;
while(true){
     cin>>nomes;
     if (nomes == "fim") break;
     pilha.push(nomes);
     
  
     
     
}
if(!pilha.empty()){
     pilha.push("kauna");
     pilha.top() ="a";
}
while(!pilha.empty()){
     cout<<pilha.top();
     pilha.pop();
}

    return 0;
}
