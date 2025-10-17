/******************************************************************************



*******************************************************************************/
#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <stack>
using namespace std;
int main()
{
     
     int n,i;
     std::cin >> n;
     cin.ignore();

int vetor[n];
stack<int>pilha;
for(int i = 0;i<n;i++){
     cin>>vetor[i];
     pilha.push(vetor[i]);

     
}
  while(!pilha.empty()){
       vetor[i++] = pilha.top();
       pilha.pop();
  }
for(int v:vetor){
     cout<<v;

}

    return 0;
}