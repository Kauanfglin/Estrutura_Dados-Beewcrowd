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

vector<string> cidades;
for(i= 0;i<n;i++){
     getline(cin,cidades[i]);

     
}
  while(!cidades.empty()){
     cidades.erase(cidades.begin());
  }
  
  for(string ci:cidades)cout<<ci;


    return 0;
}