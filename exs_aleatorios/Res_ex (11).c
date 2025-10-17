#include <stdio.h>
#define TAM 3 
int main(){
int matriz [TAM][TAM];
int num;
    printf("Digite um numero")
scanf("%d", &num)

//ler matriz


for(int i = 0 ;i<TAM;i++){
    for(int j = 0;j<TAM;j++){
        scanf("%d",matriz[i][j]);
    }
}

//imprimir matriz e fazer a soma e a verificar se o num esta na matriz

for(int i = 0 ;i<TAM;i++){
    for(int j = 0;j<TAM;j++){
    printf("%d",matriz[i][j]);
 if(num == matriz[i][j]){
    printf("O numero %d esta na matriz na posicao [%d][%d]",num,i,j);
    int v = 2
 }
}
}
if(v == 0){
    printf("O numero %d nao esta na matriz",num);
}
}

