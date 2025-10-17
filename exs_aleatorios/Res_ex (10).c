int main(){
char texto[100];
int i = 0;
int cont = 0;



    for (i = 0; texto[i] != '\0'; i++) {
if(texto[i] == "a" || texto[i] == "e" || texto[i] == "i" || texto[i] == "o" || texto[i] == "u" || texto[i] == "A" || texto[i] == "E" || texto[i] == "I" || texto[i] == "O" || texto[i] == "U"){
cont++;
}
}

printf("%d", cont);

}