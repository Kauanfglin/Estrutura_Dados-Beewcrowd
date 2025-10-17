/******************************************************************************



*******************************************************************************/
#include <stdio.h>
#include <string.h>
 #define ARMASEN 4
#define PRODUTO 4 

float calculo(int armasen[],char nomeproduto[],int quantidade[ARMASEN][PRODUTO],int compraaa){
    float resul;
    
    for(int i = 0;i<ARMASEN;i++){
    for(int j = 0 ;j<PRODUTO;j++){
if(compraaa <= quantidade[i][j]){
    
    resul = quantidade[i][j] -= compraaa;
}
    }}
    
    return resul;
}




int main()
{
int armasen[ARMASEN][PRODUTO];
char nomeproduto[ARMASEN][PRODUTO][20];
int quantidade[ARMASEN][PRODUTO];
//armasen
for(int i = 0;i<ARMASEN;i++){
printf("Armasen %d",i+ 1);    

//produto
for(int j =0;j<PRODUTO;j++){
    printf("Digite o nome do produto %d",j + 1);
    fgets(nomeproduto[i][j],20,stdin);
    nomeproduto[i][j][strcspn(nomeproduto[i][j],"\n")] = '\0';

printf("Digite a quantidade do produto %d",j + 1);
scanf("%d",&quantidade[i][j]);
getchar();

}
}
    

char buscar[30];

printf("Por qual produto deseja buscar : ");

    fgets(buscar,20,stdin);
    buscar[strcspn(buscar,"\n")] = '\0';
    
//for 
    int achoou = 0;

for(int i = 0;i<ARMASEN;i++){
for(int j = 0;j<PRODUTO;j++){

    
    
    
    
    if(strcmp(nomeproduto[i][j],buscar)== 0){
        achoou =  1;
        
        int compraaa;
        printf("QUAL QUANTIDADE VC QUER COMPRAR DO %s",nomeproduto[i][j]);
        scanf("%d",&compraaa);
    }
    
}
  
 
}
  if(!achoou){
        printf("NOT FOUND");
    }
}


