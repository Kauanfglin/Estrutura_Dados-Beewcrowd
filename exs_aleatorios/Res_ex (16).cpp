/******************************************************************************

2) Crie uma função que receba como parâmetros dois vetores de inteiros: x1 e x2 e as 
suas respectivas quantidades de elementos: n1 e n2. A função deverá retornar um 
ponteiro para um terceiro vetor, x3, alocado dinamicamente, contendo a 
intersecção de x1 e x2 e usar o ponteiro qtd para retornar o tamanho de x3. 
*******************************************************************************/
#include <iostream>
#include <cstdlib>
using namespace std;




int bubblesort(int v[],int n){

for(int i = 0;i<n-1;i++){
    
    for(int j = 0;j<n-1-i;j++){
        
        if(v[i]>v[i+1]){
            int temp = v[i];
            v[i] = v[i+1];
            v[i+1] = temp;
        }
    }
}
return 0;

    
}


int *vetores(int x1[],int x2[],int n,int n2,int *k){
    int *x3 =  (int*)malloc((n+n2) * sizeof(int));
    *k =0;
for(int i = 0;i<n;i++){
    bool igual = false;
    for(int j = 0;j<n2;j++){
        
if(x1[i] == x2[j]){
    igual = true;
         x3[(*k)++] = x1[i];

    break;
}    
 
  

}

}





    return x3;
}

int main() {
    int valores[] = {1, 3, 5, 6, 7};
    int n = sizeof(valores) / sizeof(valores[0]);
    int *x1 = (int*)malloc(n * sizeof(int));
   int valores2[] = {1, 3, 4, 6, 8};
    int n2 = sizeof(valores2) / sizeof(valores2[0]);
    int *x2 = (int*)malloc(n2 * sizeof(int));
int k;

for(int i = 0;i<n;i++){
    
    x1[i] = valores[i];
}

for(int i = 0;i<n2;i++){
    
    x2[i] = valores2[i];
}


int *C = vetores(x1,x2,n,n2,&k);
    bubblesort(C, k);
cout << "Interseção: ";
    for (int i = 0; i < k; i++) {
        cout << C[i] << " ";
    }
    


	return 0;
}