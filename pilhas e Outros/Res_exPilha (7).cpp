#include <stdio.h>
 #include <iostream>
 using namespace std;
int main() {
    int paises=0;
    int C,F,X[30],Y[30];
    cin>>C;
    cin>>F;
    for(int i =0;i<F;i++){
    cin>>X[i]>>Y[i];
    if (X[i] != 0 && Y[i] != 0) {
    paises++;
}
}
for(int i = 0;i<F;i++){
     for(int j = i+1;j<F;j++){
          if (X[i] == X[j] || X[i] == Y[j] || 
           Y[i] == X[j] || Y[i] == Y[j]) {
               paises--;
               break;
     }     
}
    }
 cout<<paises;
    return 0;

}