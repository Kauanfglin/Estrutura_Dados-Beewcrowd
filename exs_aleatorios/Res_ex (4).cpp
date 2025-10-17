/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
#include <cstring>

using namespace std;

void mod(char *&p,char *s){
    p = (char*)malloc(strlen(s)*sizeof(char));
    strcpy(p,s);
    
}


int main()
{
char *palavra = nullptr;
cout<<"A string Digitada "<<palavra;
cin>>palavra;


char Subst[30];
cout<<"Digite uma String Para Subsistuir";
cin>>Subst;

mod(palavra,Subst);
cout<<"A string Agora e"<<palavra;


    return 0;
}