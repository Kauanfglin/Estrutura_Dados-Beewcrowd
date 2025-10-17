#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int entrada[n];
    int marcado;
int contagem =1;
for(int i = 0;i<n;i++){
     
     cin>>entrada[i];
     
     
}
     marcado = entrada[0];


for(int i = 1;i<n;i++){
     
     if(entrada[i]!=marcado){
          contagem++;
            marcado = entrada[i];    

          
     }
}
cout<<contagem;
    return 0;
}  