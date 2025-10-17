#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;

int main() {
vector<string> nomes;
string nn;
while(true){
     getline(cin,nn);
     if (nn == "fim") break;
     nomes.push_back(nn);
     
  
     

while(!nomes.empty()){
     cout<<nomes.back();
     nomes.pop_back();
}

    return 0;
}
}
