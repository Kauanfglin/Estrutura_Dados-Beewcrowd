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

int mod(int *&n){
cin>>*n;



    return 0;
}


int main()
{
int n;
int *numero = &n;
cin>>*numero;

cout<<"ANTES DA MOD"<<*numero<<endl;

mod(numero);
cout<<"depois da MOD"<<*numero<<endl;
    return 0;
}